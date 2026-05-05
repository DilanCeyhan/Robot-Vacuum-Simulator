#include "RobotSweeper.h"
#include <iostream>
#include <fstream>
#include <iomanip>

RobotSweeper::RobotSweeper(int speed) 
    : Robot(), speedLevel(speed), totalCleaningTime(0), totalAreaCleaned(0), rechargeCount(0) {}

void RobotSweeper::recharge() {
    batteryLevel = 100.0;
    rechargeCount++;
}

void RobotSweeper::cleanRoom(const Room& room) {
    int roomArea = room.getArea();
    double timeRequired = (speedLevel == 1) ? (roomArea * 1.0) : (roomArea * 0.5);
    double batteryNeeded = (speedLevel == 1) ? (roomArea * 1.2) : (roomArea * 2.0);

    if (batteryLevel < batteryNeeded) {
        recharge();
    }

    batteryLevel -= batteryNeeded;
    totalCleaningTime += timeRequired;
    totalAreaCleaned += roomArea;

    std::string log = "Room " + std::to_string(room.getId()) + " | " +
                      "Area: " + std::to_string(roomArea) + "m2 | " +
                      "Time: " + std::to_string((int)timeRequired) + " mins | " +
                      "Battery Left: " + std::to_string((int)batteryLevel) + "%";
    reportLogs.push_back(log);
}

void RobotSweeper::generateReport(const std::string& filename) const {
    std::ofstream outFile(filename);
    if (!outFile.is_open()) {
        std::cerr << "Error: Cannot create report file: " << filename << std::endl;
        return;
    }

    outFile << "--- Cleaning Report ---\n";
    for (const auto& log : reportLogs) {
        outFile << log << "\n";
    }
    outFile << "-----------------------\n";
    outFile << "Total Recharges: " << rechargeCount << "\n";
    outFile << "Total Area Cleaned: " << totalAreaCleaned << " m2\n";
    outFile << "Total Time: " << totalCleaningTime << " mins\n";
    outFile << "Final Battery Level: " << std::fixed << std::setprecision(1) << batteryLevel << "%\n";
    
    outFile.close();
    std::cout << "Report successfully generated: " << filename << std::endl;
}
