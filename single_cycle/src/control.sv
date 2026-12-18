module control (
    // IN
    input logic [6:0] op,
    input logic [2:0] func3,
    input logic [6:0] func7,
    input logic alu_zero,
    input logic alu_last_bit,
    // OUT
    output logic [3:0] alu_control,
    output logic [2:0] imm_source,
    output logic mem_write,
    output logic reg_write,
    output logic alu_source,
    output logic [1:0] write_back_source,
    output logic pc_source,
    output logic second_add_source
);

/**
* MAIN DECODER
*/

logic [1:0] alu_op;
logic branch;
logic jump;

always_comb begin
    reg_write         = 1'b0;
    imm_source        = 3'b000;
    mem_write         = 1'b0;
    alu_op            = 2'b00;
    alu_source        = 1'b0;
    write_back_source = 2'b00;
    branch            = 1'b0;
    jump              = 1'b0;
    second_add_source = 1'b0;

    case (op)
        // LW
        7'b0000011: begin
            reg_write = 1'b1;
            imm_source = 3'b000;
            mem_write = 1'b0;
            alu_op = 2'b00;
            alu_source = 1'b1;
            write_back_source = 2'b01;
            branch = 1'b0;
        end

        // SW
        7'b0100011: begin
            reg_write = 1'b0;
            imm_source = 3'b001;
            mem_write = 1'b1;
            alu_op = 2'b00;
            alu_source = 1'b1;
            write_back_source = 2'b00;
            branch = 1'b0;
        end

        // R-Type
        7'b0110011: begin
            reg_write = 1'b1;
            imm_source = 3'b000;
            mem_write = 1'b0;
            alu_op = 2'b10;
            alu_source = 1'b0;
            write_back_source = 2'b00;
            branch = 1'b0;
        end

        // B-type
        7'b1100011: begin
            reg_write = 1'b0;
            imm_source = 3'b010;
            alu_source = 1'b0;
            mem_write = 1'b0;
            alu_op = 2'b01;
            write_back_source = 2'b00;
            branch = 1'b1;
        end

        // J-type
        7'b1101111: begin
            reg_write = 1'b1;
            imm_source = 3'b011;
            mem_write = 1'b0;
            write_back_source = 2'b10;
            branch = 1'b0;
            jump = 1'b1;
        end

        // I-Type
        7'b0010011: begin
            reg_write = 1'b1;

            if (func3 == 3'b001) begin
                reg_write = (func7 == 7'b0000000) ? 1'b1 : 1'b0;
            end

            if (func3 == 3'b101) begin
                reg_write = (func7 == 7'b0000000 || func7 == 7'b0100000) ? 1'b1 : 1'b0;
            end

            imm_source = 3'b000;
            mem_write = 1'b0;
            write_back_source = 2'b00;
            alu_op = 2'b10;
            alu_source = 1'b1;
            branch = 1'b0;
            jump = 1'b0;
        end

        7'b0110111, 7'b0010111: begin
            imm_source = 3'b100;
            mem_write = 1'b0;
            reg_write = 1'b1;
            write_back_source = 2'b11;
            branch = 1'b0;
            jump = 1'b0;

            case (op[5])
                1'b1: second_add_source = 1'b1;
                1'b0: second_add_source = 1'b0;
            endcase
        end

        default: begin
            reg_write = 1'b0;
            imm_source = 3'b000;
            alu_source = 1'b0;
            mem_write = 1'b0;
            alu_op = 2'b00;
            write_back_source = 2'b00;
            branch = 1'b0;
        end
    endcase
end

/**
* ALU DECODER
*/

always_comb begin
    case (alu_op)
        // LW, SW
        2'b00: alu_control = 4'b0000;

        // R-Types and I-Types
        2'b10: begin
            case (func3)
                // ADD / SUB
                3'b000: begin
                    if (op == 7'b0110011) begin
                        alu_control = func7[5] ? 4'b0001 : 4'b0000;
                    end else begin
                        alu_control = 4'b0000;
                    end
                end

                // AND
                3'b111: alu_control = 4'b0010;

                // OR
                3'b110: alu_control = 4'b0011;

                // SLT
                3'b010: alu_control = 4'b0101;

                // SLTU
                3'b011: alu_control = 4'b0111;

                // XOR
                3'b100: alu_control = 4'b1000;

                // SLL
                3'b001: alu_control = 4'b1001;

                // SRL / SRA
                3'b101: begin
                    case (func7)
                        7'b0000000: alu_control = 4'b1010;
                        7'b0100000: alu_control = 4'b1011;
                        default: alu_control = 4'b1111;
                    endcase
                end

                default: alu_control = 4'b1111;
            endcase
        end

        2'b01: begin
            case (func3)
                // BEQ
                3'b000: alu_control = 4'b0001;

                // BLT
                3'b100: alu_control = 4'b0101;

                default: alu_control = 4'b1111;
            endcase
        end

        default: alu_control = 4'b0111;
    endcase
end

/**
* PC_Source
*/

logic assert_branch;

always_comb begin : branch_logic_decode
    case (func3)
        // BEQ
        3'b000: assert_branch = alu_zero & branch;

        // BLT
        3'b100: assert_branch = alu_last_bit & branch;

        default: assert_branch = 1'b0;
    endcase
end

assign pc_source = assert_branch | jump;

endmodule