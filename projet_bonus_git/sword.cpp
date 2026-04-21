#include <iostream>
#include "Sword.h"

Sword::Sword(const std::string& name, int damage, int hitPoints, const std::string& material)
    : Weapon(name, damage, hitPoints), _material(material) {
}

void Sword::Attack() {
    if (!IsOperational())
        return;

    SplitInHalf();
    _hitPoints--;
}

void Sword::SplitInHalf() {
    std::cout<< "["<< _name << "] splits the enemy in half !" << std::endl;
}