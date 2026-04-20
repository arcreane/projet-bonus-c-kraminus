#pragma once
#include <iostream>
#include <string>

class Skill {

private:
    std::string _name;
    int _power;

public:
    Skill(const std::string& name = "", int power = 0);
    std::string GetName() const;
    int GetPower() const;
    friend std::ostream& operator<<(std::ostream& os, const Skill& skill);
};
