#pragma once
#include "Fighter.h"

class Mage : public Fighter {
private:
    int _mana;

public:
    Mage(const std::string& name, int hitPointsMax, int maxSkills, Weapon* weapon, int mana);

    void Attack() override;
    void CastSpell();
};