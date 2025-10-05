# AMR-Sim (Hybrid WASM + Server)

A learning-focused project to build an AMR simulation and planning tool:
- **Frontend:** JavaScript (Pixi/Konva)
- **Core engine:** C++ (builds to both native and WASM)
- **Hybrid runtime:** local WASM for instant feedback + optional authoritative server (C++)
- **Containerized server** and **VS Code devcontainer** for reproducible dev

## Quick start
```bash
# Open in VS Code and “Reopen in Container”, then:
./scripts/build_native.sh
./scripts/build_wasm.sh
npx http-server web   # or any static server, then open http://localhost:8080
