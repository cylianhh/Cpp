#include "headers/trainerCard.h"
#include <iostream>


TrainerCard::TrainerCard(std::string name, std::string effect)
    : Card(name), trainerEffect(effect)
{}


void TrainerCard::effect() {
    // Implementation a venir
}

void TrainerCard::displayInfo() {
    std::cout << "Trainer Card - Name: " << getCardName() << ", Effect: " << trainerEffect << std::endl;
}