# Engine library - shared between native and WASM builds
add_library(amr_engine STATIC
    src/engine.cpp
    src/physics.cpp
    src/pathfinding.cpp
)

target_include_directories(amr_engine PUBLIC
    include
)

target_link_libraries(amr_engine PUBLIC
    box2d::box2d
    nlohmann_json::nlohmann_json
    Eigen3::Eigen
)

# Tests
add_executable(engine_tests
    tests/test_engine.cpp
)

target_link_libraries(engine_tests PRIVATE
    amr_engine
    Catch2::Catch2WithMain
)

# Add test manually for now - Catch2 discovery has issues in some setups
add_test(NAME engine_tests COMMAND engine_tests)