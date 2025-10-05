# AMR-Sim Copilot Instructions

## Project Overview

AMR-Sim is a hybrid autonomous mobile robot simulation with C++ core engine that builds to both native and WebAssembly, JavaScript frontend, and optional authoritative server. The project follows a staged development approach with 10 documented phases.

## Architecture

- **Core Engine**: C++ shared between native server and WASM client
- **Frontend**: JavaScript (targeting Pixi.js/Konva.js for visualization)
- **Runtime Modes**: Local WASM for instant feedback + optional authoritative C++ server
- **Physics**: Box2D integration for realistic robot simulation
- **Pathfinding**: A\* planner implementation in C++
- **Deployment**: Containerized server with VS Code devcontainer for development

## Key Development Patterns

### Build System

- Use CMake presets: `dev` (native debug), `release` (native release), `wasm` (Emscripten)
- Dependencies managed via vcpkg: box2d, nlohmann-json, eigen3, crow, catch2
- Always use provided build scripts: `./scripts/build_native.sh` and `./scripts/build_wasm.sh`
- Native builds include automatic test execution with ctest

### Project Structure

```
engine/     # C++ core simulation engine (shared by native & WASM)
server/     # Native C++ server implementation
wasm/       # WASM-specific bindings and build outputs
web/        # JavaScript frontend and static assets
docs/       # Staged development documentation
```

### Conventions

- **Units**: meters for distance, radians for angles
- **Coordinate System**: +x right, +y up
- **Physics Timestep**: Fixed 16.666ms (60 FPS)
- **JSON Configs**: Must include `version` field and stable IDs
- **C++ Standard**: C++20

### Development Workflow

1. Code changes go in respective directories (engine/, server/, web/)
2. Build both native and WASM versions for testing
3. Use `npx http-server web` to serve frontend locally
4. Follow staged development docs in `docs/stages/` for guidance
5. Tests run automatically with native builds

### Critical Integration Points

- **WASM Bindings**: Engine must compile to both native and WASM targets
- **JSON Communication**: Server-client communication via JSON with versioned schemas
- **Physics Sync**: Deterministic physics between client and server modes
- **Validation Layer**: WebSocket-based sync for authoritative mode

### Testing Strategy

- Catch2 framework for C++ unit tests
- Build scripts automatically run tests for native builds
- Focus on deterministic behavior for engine components

## When Working on This Codebase

- Always build both targets when modifying engine/ code
- Check docs/stages/ for context on current development phase
- Maintain backward compatibility in JSON communication protocols
- Follow the hybrid architecture - keep shared logic in engine/, mode-specific code in server/wasm/
- Use VS Code devcontainer for consistent development environment
