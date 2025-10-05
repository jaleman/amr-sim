# Native server application
add_executable(amr_server
    src/main.cpp
    src/server.cpp
)

target_include_directories(amr_server PRIVATE
    include
)

target_link_libraries(amr_server PRIVATE
    amr_engine
    Crow::Crow
)