#include <iostream>
#include "Warrior.h"


Warrior::Warrior(const std::string& name, int hitPointsMax, int maxSkills, Weapon* weapon, int armor, const std::string& warCry)
    : Fighter(name, hitPointsMax, maxSkills, weapon),
    _armor(armor),
    _warCry(warCry) {
}

void Warrior::Attack() {
    std::cout << "[" << _name << "] charges into melee!" << std::endl;
    if (_weapon)
        _weapon->Attack();
}

void Warrior::TakeDamage(int damage) {
    int reducedDamage = damage - _armor;
    if (reducedDamage < 0)
        reducedDamage = 0;
    Fighter::TakeDamage(reducedDamage);
}

void Warrior::WarCry() const {
    std::cout << _warCry << std::endl;
}