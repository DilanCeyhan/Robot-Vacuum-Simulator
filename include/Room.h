#pragma once

class Room {
private:
    int id;
    int startX, startY;
    int endX, endY;
    int obstacleId;
    int obstacleX, obstacleY;

public:
    Room(int roomId, int sx, int sy, int ex, int ey, int obsId, int obsX, int obsY);
    
    int getId() const;
    int getArea() const;
    bool hasObstacleAt(int x, int y) const;
    void printInfo() const;
};