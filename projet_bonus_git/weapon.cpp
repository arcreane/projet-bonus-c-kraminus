#include "Weapon.h"

Weapon::Weapon(const std::string& name, int damage, int hitPoints)
    : _name(name), _damage(damage), _hitPoints(hitPoints) {
}

Weapon::~Weapon() {}

bool Weapon::IsOperational() const {
    return _hitPoints > 0;
}

int Weapon::GetHitPoints() const {
    return _hitPoints;
}

int Weapon::GetDamage() const {
    return _damage;
}