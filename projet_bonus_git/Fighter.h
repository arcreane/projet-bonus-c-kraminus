#pragma once
#include <string>
#include <iostream>
#include "Skill.h"
#include "Weapon.h"

class Fighter {
protected:
    std::string _name;
    int _hitPoints;
    int _hitPointsMax;

    Skill* _skills;
    int _nbSkills;
    int _maxSkills;

    Weapon* _weapon;

    static int _count;

public:
    Fighter(const std::string& name,
        int hitPointsMax,
        int maxSkills,
        Weapon* weapon);

    Fighter(const Fighter& other);

    virtual ~Fighter();

    void AddSkill(const std::string& name, int power);

    virtual void Attack() = 0;

    void DisplayStatus() const;
    void TakeDamage(int damage);
    int GetHitPoints() const;
    bool IsAlive() const;
    bool IsOperational() const;

    static int GetCount();
};