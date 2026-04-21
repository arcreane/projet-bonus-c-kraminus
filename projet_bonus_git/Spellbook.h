#pragma once
#include "weapon.h"
#include <string>

class SpellBook : public Weapon {
private:
    std::string _element;
    int _manaCost;

public:
    SpellBook(const std::string& name, int damage, int hitPoints,
        const std::string& element, int manaCost);

    void Attack() override;
    void Disintegrate();
};