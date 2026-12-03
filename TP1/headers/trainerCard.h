#ifndef TRAINER_CARD_H 
#define TRAINER_CARD_H

#include "card.h"
#include <string>

class TrainerCard : public Card
{
     private :
          std::string trainerEffect;

     public :
          TrainerCard(std::string name, std::string effect);
          void displayInfo() override;
          void effect();  
};

#endif

