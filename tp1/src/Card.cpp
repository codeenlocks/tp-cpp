#include <string>
using namespace std ;
#include "Card.hpp"


Card::Card(const string& _cardName) : cardName(_cardName){}
string Card::getCardName() const {
    return cardName;
} 