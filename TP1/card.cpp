#include "headers/card.h"

Card::Card(std::string name){
    cardName = name;
}

std::string Card::getCardName() const{
    return cardName;
}