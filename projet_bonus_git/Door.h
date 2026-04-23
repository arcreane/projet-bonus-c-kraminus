#pragma once
#include <string>

class Door {
private:
    std::string _name;
    int _hitPoints;

public:
    Door(const std::string& name, int hitPoints);

    void TakeDamage(int damage);
    int GetHitPoints() const;
    bool IsOperational() const;
};