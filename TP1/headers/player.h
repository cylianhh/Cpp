#ifndef PLAYER_H
#define PLAYER_H

#include "card.h"
#include "pokemonCard.h"
#include <string>
#include <vector>

class Player{

    private : 
        std::string playerName;
        std::vector<Card*> benchCards;
        std::vector<PokemonCard*> actionCards;
    
    public :
        Player(std::string player);
        ~Player();
        void addCardToBench(Card* card);
        void activatePokemonCard(int index);
        void attachEnergyCard(int index_energy, int index_card);
        void displayBench();
        void displayAction();
        void attack(int pokemon_used, int pokemon_target, Player& player_target, int atk_used);
        void useTrainer();
};

#endif