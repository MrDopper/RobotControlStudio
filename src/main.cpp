#include <iostream>
#include "RobotTelemetry.hpp"
int main(int argc, char *argv[])
{
    RobotTelemetry robot;
    robot.robotID = "Follower Arm";
    robot.state = RobotState::IDLE;
    robot.jointPosition = {30, -15, 60, 45, 0, 20};
    robot.connected = true;
    for (int i = 0; i < robot.jointPosition.size(); i++)
    {
        std::cout << "Joint " << i + 1 << ": " << robot.jointPosition[i] << " degrees" << std::endl;
    }
    return 0;
}