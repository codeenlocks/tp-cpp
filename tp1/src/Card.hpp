#ifndef CARD_HPP
#define CARD_HPP
#include <string>
using namespace std ;

class Card {
    public :
        Card(const string&) ;
        virtual void displayInfo() const = 0 ;
    protected :
        string cardName ;
};

#endif