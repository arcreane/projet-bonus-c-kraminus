#include "Fighter.h"
#include <iostream>

int Fighter::_count = 0; //Compteur nmb total instances fighter en mémoire, var statique, def, init 0  

// Constructeur avec nom, PV max, nmb max de skills et pointeur vers weapon
Fighter::Fighter(const std::string& name, int hitPointsMax, int maxSkills, Weapon* weapon)
    : _name(name), _hitPoints(hitPointsMax), _hitPointsMax(hitPointsMax), _nbSkills(0), _maxSkills(maxSkills), _weapon(weapon){       
    // Chaque fighter a tableau dynamique de Skill (alloué avec new[])
    _skills = new Skill[_maxSkills];

    // on ajoute au compteur
    _count++;
}

Fighter::Fighter(const Fighter& other)
    : _name(other._name),_hitPoints(other._hitPoints),_hitPointsMax(other._hitPointsMax),
    _nbSkills(other._nbSkills), _maxSkills(other._maxSkills), _weapon(other._weapon)
{
    _skills = new Skill[_maxSkills];
    for (int i = 0; i < _nbSkills; i++) {
        _skills[i] = other._skills[i];
    }

    // on ajoute au compteur
    _count++;
}

//Destructeur qui libère la mémoire et affiche "[<name>] destroyed"
Fighter::~Fighter() {
    delete[] _skills;
    std::cout << "[" << _name << "] destroyed" << std::endl;
    //on enlève au compteur
    _count--;
}

//AddSkill(name, power) : ajoute une skill si le tableau n'est pas plein
void Fighter::AddSkill(const std::string& name, int power) {
    if (_nbSkills < _maxSkills) {
        _skills[_nbSkills] = Skill(name, power);
        _nbSkills++;
    }
}

//DisplayStatus() : affiche le nom, les PV, l'arme et la liste des skills
void Fighter::DisplayStatus() const {
    std::cout << _name << " HP: "<< _hitPoints << "/" << _hitPointsMax << std::endl; //nom + pnts de vie
    if (_weapon) { 
        std::cout << "Weapon damage: "<< _weapon->GetDamage() << std::endl;
    }

    // Affichage liste skills
    std::cout << "Skills:" << std::endl;
    for (int i = 0; i < _nbSkills; i++) {
        std::cout << "- " << _skills[i] << std::endl;
    }
}

//TakeDamage(int) : réduit les PV(minimum 0)
void Fighter::TakeDamage(int damage) {
    _hitPoints -= damage;
    if (_hitPoints < 0)
        _hitPoints = 0;
}

//GetHitPoints() : retourne les points de vie actuels
int Fighter::GetHitPoints() const {
    return _hitPoints;
}
//IsAlive() : retourne true si PV > 0
bool Fighter::IsAlive() const {
    return _hitPoints > 0;
}

bool Fighter::IsOperational() const {
    return IsAlive();
}

//Compteur du nombre total d'instances de Fighter en mémoire, accessible sans instance
int Fighter::GetCount() {
    return _count;
}