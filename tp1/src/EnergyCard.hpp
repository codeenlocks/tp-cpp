#ifndef ENERGYCARD_HPP
#define ENERGYCARD_HPP

#include <string>
using namespace std ;

#include "Card.hpp"

class EnergyCard: public Card {
    public :
        EnergyCard() = default ;
        EnergyCard(const string&) ; 
        void displayInfo() const override ;
    private :
        string energyType ;
        
};

#endif