#ifndef PLAYER_HPP
#define PLAYER_HPP
#include <string>
#include <vector>
using namespace std;

#include "Card.hpp"
#include "PokemonCard.hpp"

class Player {
    public :
        Player(const string&) ;
        ~Player() ;
        Player(const Player&) = delete;
        Player& operator=(const Player&) = delete;
        void addCardToBench(Card*) ;
        void activatePokemonCard(const int&);
        void attachEnergyCard(const int&,const int&);
        void displayBench() const;
        void displayAction() const;
        void attack(int attackerIndex, int attackIndex, Player& targetPlayer, int targetPokemonIndex);
        void useTrainer(int trainerIndex);
        
    private :
        string playerName;
        vector<Card*> benchCards;
        vector<PokemonCard*> actionCards ;
};

#endif