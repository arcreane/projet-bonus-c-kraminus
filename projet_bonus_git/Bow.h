#pragma once
#include "weapon.h"
#include <string>

class Bow : public Weapon {
private:
    std::string _type;
    int _arrows;

public:
    Bow(const std::string& name, int damage, int hitPoints, const std::string& type, int arrows);

    void Attack() override;
    void BullsEye();
    void Reload(int arrows);
};