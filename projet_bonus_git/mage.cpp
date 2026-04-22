#include <iostream>
#include "Mage.h"

Mage::Mage(const std::string& name, int hitPointsMax, int maxSkills, Weapon* weapon, int mana)
    : Fighter(name, hitPointsMax, maxSkills, weapon),
    _mana(mana) {}

void Mage::Attack() {
    std::cout << "[" << _name << "] casts a spell! (mana:"<< _mana << ")" << std::endl;
    CastSpell();
}

void Mage::CastSpell() {
    if (_mana > 0 && _weapon) {
        _mana--;
        _weapon->Attack();
    }
}