#ifndef ENERGYCARD_HPP
#define ENERGYCARD_HPP

#include <string>
using namespace std ;

#include "Card.hpp"

class EnergyCard: public Card {
    public :
        EnergyCard() ;
        EnergyCard(const string&) ; 
        void displayInfo() const override ;
        string getEnergyType() const;
    private :
        string energyType ;
        
};

#endif