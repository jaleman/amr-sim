#include <catch2/catch_test_macros.hpp>
#include "engine.h"

TEST_CASE("Engine basic functionality", "[engine]") {
    amr::Engine engine;
    
    SECTION("Version check") {
        REQUIRE(engine.getVersion() == "0.1.0");
    }
    
    SECTION("Initialization") {
        engine.initialize();
        auto state = engine.getState();
        REQUIRE(state["initialized"] == true);
        REQUIRE(state["version"] == "0.1.0");
    }
    
    SECTION("Update without crash") {
        engine.initialize();
        REQUIRE_NOTHROW(engine.update(0.016f)); // 60 FPS
    }
}