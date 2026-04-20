#include "Skill.h"

Skill::Skill(const std::string& name, int power)
    : _name(name), _power(power) {
}

std::string Skill::GetName() const {
    return _name;
}

int Skill::GetPower() const {
    return _power;
}

std::ostream& operator<<(std::ostream& os, const Skill& skill) {
    os << skill._name << " (power: " << skill._power << ")";
    return os;
}