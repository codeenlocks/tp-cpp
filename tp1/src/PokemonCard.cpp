#include <string>
#include <vector>
#include <tuple>
#include <iostream>
using namespace std ;

#include "Card.hpp"
#include "PokemonCard.hpp"



PokemonCard::PokemonCard(
    const string&_cardName,
    const string& _pokemonType,
    const string& _familyName, 
    const int& _evolutionLevel,
    const int& _maxHP,
    const int& _hp,
    const vector<tuple<int,int,string,int>>& _attacks
    ) : 
    Card(_cardName),
    pokemonType(_pokemonType),
    familyName(_familyName), 
    evolutionLevel(_evolutionLevel),
    maxHP(_maxHP),
    hp(_hp),
    attacks(_attacks)
{}


void PokemonCard::displayInfo() const {
    cout << "========================================\n";
    cout << "Carte Pokemon : " << cardName << "\n"; // ou getCardName() si privé dans Card
    cout << "Type          : " << pokemonType << "\n";
    cout << "Famille       : " << familyName << " (Niveau d'evolution : " << evolutionLevel << ")\n";
    cout << "PV            : " << hp << " / " << maxHP << "\n";
    cout << "----------------------------------------\n";
    cout << "Attaques :\n";

    if (attacks.empty()) {
        cout << "  Aucune attaque disponible.\n";
    } else {
        for (size_t i = 0; i < attacks.size(); ++i) {
            // Déstructuration du tuple 
            const auto& [cost, actualCost, attackName, damage] = attacks[i];
            cout << "  [" << i + 1 << "] " << attackName 
                 << " (Cout : " << cost << " | Degats : " << damage << ")\n";
        }
    }
    cout << "========================================\n";
}

