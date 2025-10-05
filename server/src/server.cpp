#include "server.h"
#include <iostream>
#include <crow.h>

namespace amr {

Server::Server(int port) : m_port(port), m_engine(std::make_unique<Engine>()) {
    std::cout << "AMR Server created on port " << port << std::endl;
}

Server::~Server() {
    stop();
}

void Server::start() {
    if (m_running) {
        return;
    }
    
    m_engine->initialize();
    
    crow::SimpleApp app;
    
    // Basic health check endpoint
    CROW_ROUTE(app, "/health")([]() {
        return crow::response(200, "OK");
    });
    
    // Engine state endpoint
    CROW_ROUTE(app, "/state").methods("GET"_method)([this]() {
        auto state = m_engine->getState();
        return crow::response(200, state.dump());
    });
    
    std::cout << "Starting AMR Server on port " << m_port << std::endl;
    m_running = true;
    
    // This will block - in a real implementation we'd run this in a thread
    app.port(m_port).multithreaded().run();
}

void Server::stop() {
    if (m_running) {
        std::cout << "Stopping AMR Server" << std::endl;
        m_running = false;
    }
}

} // namespace amr