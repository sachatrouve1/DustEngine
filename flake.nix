{
  inputs = {
    nixpkgs.url = "github:NixOS/nixpkgs/nixos-unstable";
  };

  outputs = { self, nixpkgs }:
    let
      system = "x86_64-linux";
      pkgs = nixpkgs.legacyPackages.${system};
    in {
      devShells.${system}.default = pkgs.mkShell {

        buildInputs = with pkgs; [
          pkg-config
          valgrind
      
          # Vulkan
          vulkan-headers
          vulkan-loader
          vulkan-tools
          vulkan-validation-layers
          vulkan-helper
          vk-bootstrap
          spirv-tools
          glfw
          glm
          libxi
          libxxf86vm
          libXrandr
          libX11
          libXcursor
          libxkbcommon
          wayland

          # ImGUI
          imgui
        ];

        shellHook = ''
          export LD_LIBRARY_PATH=${pkgs.vulkan-loader}/lib:$LD_LIBRARY_PATH
        '';
      };
    };
}
