#include <string>
#include <iostream>
using namespace std ;

#include "TrainerCard.hpp"


TrainerCard::TrainerCard(const string& _trainerName, const string& _trainerEffect) : Card(_trainerName), trainerEffect(_trainerEffect) {}

void TrainerCard::displayInfo() const 
{
    cout << "========================================\n";
    cout << "Entraineur        : " << cardName << "\n";
    cout << "Effet : " << (trainerEffect.empty() ? "Non defini" : trainerEffect) << "\n";
    cout << "========================================\n";
}

string TrainerCard::getTrainerEffect() const {
    return trainerEffect;
}

void activateEffect(vector<PokemonCard*>& actionCards, const TrainerCard& trainer){
    if(trainer.trainerEffect=="heal all your action pokemon"){
        for(PokemonCard* pokemonCard : actionCards){
            if (pokemonCard != nullptr) {
                pokemonCard->setHp(pokemonCard->getMaxHP());
            }
        }
    }
}