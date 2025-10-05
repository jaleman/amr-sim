
## `docs/index.md`
```markdown
# AMR-Sim Documentation

This is the home for all project docs. Start with the “Stages” guides for step-by-step progress.

## Stages
1. [Stage 1 — Environment & Repo Setup](stages/01-setup.md)
2. [Stage 2 — C++ Engine Skeleton (Native)](stages/02-engine-skeleton.md)
3. [Stage 3 — WASM “Hello Engine”](stages/03-wasm-hello.md)
4. [Stage 4 — Native Server & Containerization](stages/04-server-container.md)
5. [Stage 5 — Graph Editor (JS)](stages/05-graph-editor.md)
6. [Stage 6 — A* Planner on Graph (C++)](stages/06-a-star-planner.md)
7. [Stage 7 — Physics (Box2D) & Costmap](stages/07-physics-and-costmap.md)
8. [Stage 8 — Validation & Sync (WS)](stages/08-validation-and-sync.md)
9. [Stage 9 — Authoritative Mode](stages/09-authoritative-mode.md)
10. [Stage 10 — NN Plug-in (ONNX)](stages/10-nn-plugin.md)

## Conventions
- Units: meters & radians
- Axes: +x right, +y up
- Fixed physics timestep: 16.666 ms
- All JSON configs include a `version` and stable IDs
