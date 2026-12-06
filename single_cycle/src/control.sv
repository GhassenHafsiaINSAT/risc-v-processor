module control (
    // IN
    input logic [6:0] op,
    input logic [2:0] func3,
    input logic [6:0] func7,
    input logic alu_zero,
    input  logic alu_last_bit,
    // OUT
    output logic [2:0] alu_control,
    output logic [1:0] imm_source,
    output logic mem_write,
    output logic reg_write,
    output logic       alu_source,
    output logic [1:0] write_back_source,
    output logic       pc_source,
    output logic [1:0] second_add_source
);

/**
* MAIN DECODER
*/

logic [1:0] alu_op;
always_comb begin
alu_source = 1'b0;
write_back_source = 2'b00;
pc_source = 1'b0;
second_add_source = 2'b00;
    case (op)
        // LW
        7'b0000011 : begin
            reg_write = 1'b1;
            imm_source = 2'b00;
            mem_write = 1'b0;
            alu_op = 2'b00;
	    alu_source = 1'b1;
	    write_back_source = 2'b01;
        end
        default: begin
            reg_write = 1'b0;
            imm_source = 2'b00;
            mem_write = 1'b0;
            alu_op = 2'b00;
        end
    endcase
end

/**
* ALU DECODER
*/

always_comb begin
    case (alu_op)
        // LW, SW
        2'b00 : alu_control = 3'b000;
        default: alu_control = 3'b111;
    endcase
end
    
endmodule
