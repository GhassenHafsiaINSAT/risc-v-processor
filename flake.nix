{
  description = "RISC-V project";

  inputs = {
    nixpkgs.url = "https://channels.nixos.org/nixpkgs-unstable/nixexprs.tar.zst";
  };

  outputs = inputs: {
    devShells = builtins.mapAttrs (system: pkgs: {
      default = pkgs.mkShell {
        packages = [
          pkgs.verilator
          (pkgs.python3.withPackages (ps: [
            ps.cocotb
            ps.pytest
            ps.numpy
          ]))
        ];
      };
    }) inputs.nixpkgs.legacyPackages;
  };
}
