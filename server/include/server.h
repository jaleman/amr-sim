#pragma once

#include "engine.h"
#include <memory>

namespace amr {

class Server {
public:
    Server(int port = 8080);
    ~Server();
    
    void start();
    void stop();
    
private:
    int m_port;
    std::unique_ptr<Engine> m_engine;
    bool m_running = false;
};

} // namespace amr