#pragma once

#include <string>
#include <nlohmann/json.hpp>

namespace amr {

class Engine {
public:
    Engine();
    ~Engine();
    
    void initialize();
    void update(float deltaTime);
    std::string getVersion() const;
    
    nlohmann::json getState() const;
    void setState(const nlohmann::json& state);
    
private:
    bool m_initialized = false;
};

} // namespace amr