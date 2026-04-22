#pragma once
#include "Fighter.h"

class Archer : public Fighter {
private:
    int _quiverSize;

public:
    Archer(const std::string& name, int hitPointsMax, int maxSkills, Weapon* weapon, int quiverSize);

    void Attack() override;
    void Reload(int arrows);
};