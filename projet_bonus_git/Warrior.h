#pragma once
#include <string>
#include "Fighter.h"

class Warrior : public Fighter {
private:
    int _armor;
    std::string _warCry;

public:
    Warrior(const std::string& name, int hitPointsMax, int maxSkills, Weapon* weapon, int armor, const std::string& warCry);

    void Attack() override;
    void TakeDamage(int damage);
    void WarCry() const;
};