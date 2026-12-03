#pragma once
#include <string>
#include <array>

enum class RobotState
{
    DISCONNECTED,
    IDLE,
    READY,
    RUNNING,
    ERROR
};

struct RobotTelemetry
{
    std::string robotID;
    bool connected = false;
    std::array<double, 6> jointPosition{};
    RobotState state = RobotState::DISCONNECTED;
    std::string errorMessage;

    void stateToString(RobotState state){

    }
};
