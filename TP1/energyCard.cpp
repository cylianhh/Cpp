#include "headers/energyCard.h"
#include <iostream>

EnergyCard::EnergyCard(std::string type)
    : Card("Energy"), energyType(type)
{}

std::string EnergyCard::getEnergyType() const {
    return energyType;
}

void EnergyCard::displayInfo() {
    std::cout << "Card: " << getCardName() << std::endl;
    std::cout << "Energy type: " << getEnergyType() << std::endl;
}

