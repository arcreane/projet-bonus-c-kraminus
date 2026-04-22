#include <iostream>
#include "Archer.h"
#include "Bow.h"

Archer::Archer(const std::string& name, int hitPointsMax, int maxSkills, Weapon* weapon, int quiverSize)
    : Fighter(name, hitPointsMax, maxSkills, weapon),
    _quiverSize(quiverSize) {
}

void Archer::Attack() {
    std::cout << "["<< _name <<"] takes aim!" << std::endl;
    if (_weapon)
        _weapon->Attack();
}

void Archer::Reload(int arrows) {
    Bow* bow = dynamic_cast<Bow*>(_weapon);
    if (bow) {
        bow->Reload(arrows);
    }
}