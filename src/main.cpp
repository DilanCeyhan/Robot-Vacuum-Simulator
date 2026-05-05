#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include "Room.h"
#include "RobotSweeper.h"

int main() {
    std::vector<Room> rooms;
    std::ifstream inputFile("map.txt");
    std::string line;

    if (!inputFile.is_open()) {
        std::cerr << "Error: Could not open map.txt! Please ensure the file exists." << std::endl;
        return 1;
    }

    // İlk satırı (başlıkları) atla
    std::getline(inputFile, line);

    while (std::getline(inputFile, line)) {
        if (line.empty()) continue;

        std::string roomLabel, obsLabel;
        int rId, sx, sy, ex, ey, obsId, ox, oy;
        char temp;
        std::stringstream ss(line);

        // Parse logic according to "Room 1 (0,0) (40,15) Obstacle 1 (30,10)" format
        ss >> roomLabel >> rId >> temp >> sx >> temp >> sy >> temp >> temp 
           >> ex >> temp >> ey >> temp >> obsLabel >> obsId >> temp >> ox >> temp >> oy >> temp;

        rooms.emplace_back(rId, sx, sy, ex, ey, obsId, ox, oy);
    }
    inputFile.close();

    // Simülasyonu Başlat
    std::cout << "Starting cleaning simulation..." << std::endl;
    RobotSweeper myRobot(1); // Hız seviyesi 1

    for (const auto& room : rooms) {
        myRobot.cleanRoom(room);
    }

    myRobot.generateReport("cleaning_report.txt");

    return 0;
}