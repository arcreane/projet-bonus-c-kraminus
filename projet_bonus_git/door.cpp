#include "Door.h"

Door::Door(const std::string& name, int hitPoints)
    : _name(name), _hitPoints(hitPoints) {
}

void Door::TakeDamage(int damage) {
    _hitPoints -= damage;
    if (_hitPoints < 0)
        _hitPoints = 0;
}

int Door::GetHitPoints() const {
    return _hitPoints;
}

bool Door::IsOperational() const {
    return _hitPoints > 0;
}