#ifndef CARD_HPP
#define CARD_HPP
#include <string>
using namespace std ;

class Card {
    public :
        Card(const string&) ;
        virtual ~Card() = default ;
        virtual void displayInfo() const = 0 ;
        string getCardName() const;
    protected :
        string cardName ;
};

#endif