#include <iostream>
#include "Bow.h"

Bow::Bow(const std::string& name, int damage, int hitPoints,
    const std::string& type, int arrows)
    : Weapon(name, damage, hitPoints), _type(type), _arrows(arrows) {
}

void Bow::Attack() {
    if (!IsOperational() || _arrows <= 0)
        return;

    BullsEye();
    _arrows--;
    _hitPoints--;
}

void Bow::BullsEye() {
    std::cout << "[" << _name << "] hits a bull's eye! (" << _arrows << " arrows left)" << std::endl;
}

void Bow::Reload(int arrows) {
     _arrows += arrows;
}