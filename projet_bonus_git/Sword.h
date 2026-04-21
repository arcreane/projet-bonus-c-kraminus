#pragma once
#include "weapon.h"
#include <string>

class Sword : public Weapon {
private:
    std::string _material;

public:
    Sword(const std::string& name, int damage, int hitPoints, const std::string& material);
    void Attack() override;
    void SplitInHalf();
};