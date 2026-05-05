#include "Room.h"
#include <iostream>
#include <cmath>

Room::Room(int roomId, int sx, int sy, int ex, int ey, int obsId, int obsX, int obsY)
    : id(roomId), startX(sx), startY(sy), endX(ex), endY(ey), 
      obstacleId(obsId), obstacleX(obsX), obstacleY(obsY) {}

int Room::getId() const { return id; }

int Room::getArea() const {
    return std::abs((endX - startX) * (endY - startY));
}

bool Room::hasObstacleAt(int x, int y) const {
    return (x == obstacleX && y == obstacleY);
}

void Room::printInfo() const {
    std::cout << "Room " << id << " | Area: " << getArea() 
              << "m2 | Obstacle at: (" << obstacleX << "," << obstacleY << ")\n";
}