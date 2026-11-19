#ifndef POKEMONCARD_HPP
#define POKEMONCARD_HPP

#include <string>
#include <vector>
#include <tuple>
using namespace std ;

#include "Card.hpp"

class PokemonCard: public Card {
    public :
        PokemonCard(
            const string&_cardName,
            const string& _pokemonType,
            const string& _familyName, 
            const int& _evolutionLevel,
            const int& _maxHP,
            const int& _hp,
            const vector<tuple<int,int,string,int>>& _attacks
            );
        void displayInfo() const override ;
    private :
        string pokemonType;
        string familyName;
        int evolutionLevel;
        int maxHP;
        int hp;
        vector<tuple<int,int,string,int>> attacks;
        
};

#endif