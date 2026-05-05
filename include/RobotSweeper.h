#pragma once
#include "Robot.h"
#include "Room.h"
#include <vector>
#include <string>

class RobotSweeper : public Robot {
private:
    int speedLevel;
    double totalCleaningTime;
    int totalAreaCleaned;
    int rechargeCount;
    std::vector<std::string> reportLogs;

    void recharge();

public:
    RobotSweeper(int speed = 1);
    
    void cleanRoom(const Room& room) override;
    void generateReport(const std::string& filename) const override;
};