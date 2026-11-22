#ifndef TRAINERCARD_HPP
#define TRAINERCARD_HPP
#include <string>
#include <vector>
using namespace std ;

#include "Card.hpp"
#include "PokemonCard.hpp"
class TrainerCard : public Card {
    public :
        TrainerCard(const string&, const string&) ;
        void displayInfo() const override ;
        string getTrainerEffect() const;
        friend void activateEffect(vector<PokemonCard*>&, const TrainerCard& trainer);
    private :
        string trainerEffect ;
};

void activateEffect(vector<PokemonCard*>& actionCards, const TrainerCard& trainer);

#endif