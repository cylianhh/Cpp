#ifndef POKEMON_CARD_H 
#define POKEMON_CARD_H

#include "card.h"
#include <tuple>
#include <vector>
#include <string>


class PokemonCard : public Card
{
     private :
          std::string pokemonType;
          std::string familyName;
          int evolutionLevel;
          int maxHP;
          int hp;
          using Attack = std::tuple<int, int, std::string, int>;
          std::vector<Attack> attacks;

     public :
          

          PokemonCard(std::string name, std::string type, std::string family, int evolution, int maxHP,
          int cost1, std::string description1, int damage1, int cost2, std::string description2, int damage2);
          
          std::string getPokemonType() const;
          std::string getFamilyName() const;
          int getEvolutionLevel() const;
          int getMaxHP() const;
          int getHP() const;
          void setHP(int new_hp);
          int getAttackCost(int index) const;
          int getAttackEnergy(int index) const;
          int getAttackDamage(int index) const;
          std::string getAttackDescription(int index) const;

          void attachEnergy(); 

          void displayInfo() override;
          

};

#endif

