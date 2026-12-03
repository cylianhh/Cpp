#include "headers/card.h"
#include "headers/pokemonCard.h"
#include "headers/energyCard.h"
#include "headers/trainerCard.h"
#include "headers/player.h"

#include <iostream>
#include <string>

Player::Player(std::string player)
    : playerName(player)
{}

Player::~Player() {
    for (Card* card : benchCards) {
        delete card;
    }

    for (PokemonCard* pokemon : actionCards) {
        delete pokemon;
    }
}

void Player::addCardToBench(Card* card){
    benchCards.push_back(card);
}

void Player::activatePokemonCard(int index){

    if (index < 0 || index >= benchCards.size()) {
        std::cout << "Invalid card index." << std::endl;
        return;
    }


    // Vérifier qu'il s'agit bien d'un Pokémon.
    if (PokemonCard* pokemonCard = dynamic_cast<PokemonCard*>(benchCards[index])) {
        //Récupérer la carte à l'indice demandé
        std::cout << playerName << " is activating a Pokemon Card: " << benchCards[index]->getCardName() << std::endl; 
        // Ajouter dans actionCards
        actionCards.push_back(pokemonCard);
        // Supprimer de benchCards
        benchCards.erase(benchCards.begin() + index);

    } else {
        std::cout << "The card at index " << index << " is not a Pokemon Card." << std::endl;
    }
}

void Player::attachEnergyCard(int index_energy, int index_card){
    
    if (EnergyCard* energyCard = dynamic_cast<EnergyCard*>(benchCards[index_energy])) {

        if (PokemonCard* pokemonCard = dynamic_cast<PokemonCard*>(actionCards[index_card])) {
            PokemonCard* pokemon = actionCards[index_card];
            std::cout << playerName << " is attaching Energy Card of type " << energyCard->getEnergyType() 
                      << " to the Pokemon " << pokemonCard->getCardName() << std::endl;
            
            // Ajout de l'énergie au Pokemon
            pokemon->attachEnergy();

            // Suppression de la carte Energie du banc
            delete energyCard;
            benchCards.erase(benchCards.begin() + index_energy);
        }
    }
};

void Player::displayBench() {
    std::cout << "Bench cards for Player " << playerName << ":" << std::endl;

    for (Card* card : benchCards) {
        card->displayInfo();
    }
}

void Player::displayAction(){
    std::cout << "Action cards for Player " << playerName << ":" << std::endl;
    
    for (PokemonCard* pokemon : actionCards) {
        pokemon->displayInfo();
    }
}

void Player::attack(int pokemon_used, int pokemon_target, Player& player_target, int atk_used) {

    // Vérification des indices
    if (pokemon_used < 0 || pokemon_used >= static_cast<int>(actionCards.size())) {
        std::cout << "Invalid attacking Pokemon index." << std::endl;
        return;
    }

    if (pokemon_target < 0 || pokemon_target >= static_cast<int>(player_target.actionCards.size())) {
        std::cout << "Invalid target Pokemon index." << std::endl;
        return;
    }

    PokemonCard* attacker = actionCards[pokemon_used];
    PokemonCard* target = player_target.actionCards[pokemon_target];

    if (atk_used < 0 || atk_used >= 2) {
        std::cout << "Invalid attack index." << std::endl;
        return;
    }

    // Récupération des caractéristiques de l'attaque
    int cost = attacker->getAttackCost(atk_used);
    int energy = attacker->getAttackEnergy(atk_used);
    int damage = attacker->getAttackDamage(atk_used);
    std::string description = attacker->getAttackDescription(atk_used);

    // Vérification du cout d'energie
    if (energy < cost) {
        std::cout << attacker->getCardName() << " does not have enough energy to use " << description << "." << std::endl;
        return;
    }

    // Affichage attaque
    std::cout << playerName << " is attacking " << player_target.playerName << "'s " << target->getCardName() << " with "
        << attacker->getCardName() << " using " << description << "!" << std::endl;

    // Application dégâts
    target->setHP(target->getHP() - damage);

    std::cout << target->getCardName() << " received " << damage << " damage. Remaining HP: " << target->getHP() << std::endl;

    // Vérification des PV
    if (target->getHP() <= 0) {
        std::cout << target->getCardName() << " has fainted!" << std::endl;
    } else {
        std::cout << target->getCardName() << " is still alive!" << std::endl;
    }
}

void Player::useTrainer(){
    //a faire
};