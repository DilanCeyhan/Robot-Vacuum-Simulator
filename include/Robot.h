#pragma once
#include <string>

// İleri bildirim (Forward declaration): Derleyiciye Room adında bir sınıfın var olduğunu söylüyoruz.
class Room;

class Robot {
protected:
    double batteryLevel;
    int currentX;
    int currentY;

public:
    Robot(double battery = 100.0, int startX = 0, int startY = 0)
        : batteryLevel(battery), currentX(startX), currentY(startY) {}

    virtual ~Robot() = default;

    virtual void cleanRoom(const Room& room) = 0;
    virtual void generateReport(const std::string& filename) const = 0;
};