#ifndef ENERGY_CARD_H 
#define ENERGY_CARD_H

#include "card.h"
#include <string>


class EnergyCard : public Card
{
     private :
          std::string energyType;

     public :
          EnergyCard(std::string type);
          void displayInfo() override;
          std::string getEnergyType() const; 
};

#endif

