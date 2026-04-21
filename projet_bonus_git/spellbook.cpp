#include <iostream>
#include "Spellbook.h"

SpellBook::SpellBook(const std::string& name, int damage, int hitPoints,
    const std::string& element, int manaCost)
    : Weapon(name, damage, hitPoints),
    _element(element),
    _manaCost(manaCost) {
}

void SpellBook::Attack() {
    if (!IsOperational())
        return;

    Disintegrate();
    _hitPoints--;
}

void SpellBook::Disintegrate() {
    std::cout << "[" << _name << "] disintegrates the target with "<< _element << "!" << std::endl;
}