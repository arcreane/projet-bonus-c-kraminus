#pragma once
#include <string>

class Weapon {
protected:
    std::string _name;
    int _damage;
    int _hitPoints;

public:
    Weapon(const std::string& name, int damage, int hitPoints);
    virtual ~Weapon();

    virtual void Attack() = 0;

    bool IsOperational() const;
    int GetHitPoints() const;
    int GetDamage() const;
};