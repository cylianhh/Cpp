#ifndef CARD_H 
#define CARD_H

#include<string>

class Card
{
     private :
          std::string cardName;

     public :
          Card(std::string name);
          virtual void displayInfo()=0;
          virtual ~Card() = default;
          std::string getCardName() const;

};

#endif

