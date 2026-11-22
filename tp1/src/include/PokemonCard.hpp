#ifndef POKEMONCARD_HPP
#define POKEMONCARD_HPP

#include <cstddef>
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
        PokemonCard(
            const string& _cardName,
            const string& _pokemonType,
            const string& _attackName,
            int _attackDamage
            );
        void setMaxHP(int);
        void setHp(int);
        int getMaxHP() const;
        int getHp() const;
        string getPokemonType() const;
        void addEnergy();
        size_t getAttackCount() const;
        const tuple<int, int, string, int>& getAttack(size_t index) const;
        void takeDamage(int damage);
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