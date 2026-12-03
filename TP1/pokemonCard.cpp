#include "headers/pokemonCard.h"
#include "headers/card.h"
#include <iostream>

PokemonCard::PokemonCard(std::string name, std::string type, std::string family, int evolution, int maxHP,
    int cost1, std::string description1, int damage1, int cost2, std::string description2, int damage2)

    : Card(name), pokemonType(type), familyName(family), evolutionLevel(evolution), maxHP(maxHP), hp(maxHP){
        attacks.push_back({cost1, 0, description1, damage1});
        attacks.push_back({cost2, 0, description2, damage2});
}

std::string PokemonCard::getPokemonType() const {
    return pokemonType;
}

std::string PokemonCard::getFamilyName() const {
    return familyName;
}   

int PokemonCard::getEvolutionLevel() const {
    return evolutionLevel;
}

int PokemonCard::getMaxHP() const {
    return maxHP;
}

int PokemonCard::getHP() const {
    return hp;
}

void PokemonCard::setHP(int new_hp) {
    hp = new_hp;
}

int PokemonCard::getAttackCost(int index) const {
    return std::get<0>(attacks.at(index));
}

int PokemonCard::getAttackEnergy(int index) const {
    return std::get<1>(attacks.at(index));
}

int PokemonCard::getAttackDamage(int index) const {
    return std::get<3>(attacks.at(index));
}

std::string PokemonCard::getAttackDescription(int index) const {
    return std::get<2>(attacks.at(index));
}

//pour la gestion de l'energie
void PokemonCard::attachEnergy() {
    for (auto& attack : attacks) {
        std::get<1>(attack)++;
    }
}

void PokemonCard::displayInfo() {
    std::cout << "Pokemon Card - Name: " << getCardName() << ", Type: " << pokemonType << ", Evolution Level: " << evolutionLevel << " of the family " << familyName << ", HP: " << hp << std::endl;
    std::cout << "Attacks:" << std::endl;

    for (int i = 0; i < attacks.size(); i++) {
        std::cout << "Attack #" << i << ":" << std::endl;
        std::cout << "Attack cost: " << std::get<0>(attacks[i]) << std::endl;
        std::cout << "Attack current energy storage: " << std::get<1>(attacks[i]) << std::endl;
        std::cout << "Attack description: " << std::get<2>(attacks[i]) << std::endl;
        std::cout << "Attack damage: " << std::get<3>(attacks[i]) << std::endl;
    }
} 