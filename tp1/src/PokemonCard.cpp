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

PokemonCard::PokemonCard(
    const string& _cardName,
    const string& _pokemonType,
    const string& _attackName,
    int _attackDamage
    ) :
    Card(_cardName),
    pokemonType(_pokemonType),
    familyName(_cardName),
    evolutionLevel(1),
    maxHP(100),
    hp(100),
    attacks({{1, 0, _attackName, _attackDamage}})
{}


void PokemonCard::displayInfo() const {
    cout << "========================================\n";
    cout << "Carte Pokemon : " << cardName << "\n";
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
                 << " (Cout : " << cost << " | Energie actuelle : " << actualCost
                 << " | Degats : " << damage << ")\n";
        }
    }
    cout << "========================================\n";
}

void PokemonCard::setMaxHP(int _maxHP){
    maxHP = _maxHP;
}

void PokemonCard::setHp(int _hp){
    hp=_hp;
}
int PokemonCard::getMaxHP() const {
    return maxHP;
}
int PokemonCard::getHp() const {
    return hp;
}

string PokemonCard::getPokemonType() const {
    return pokemonType;
}

void PokemonCard::addEnergy() {
    for (auto& attack : attacks) {
        get<1>(attack)++;
    }
}

size_t PokemonCard::getAttackCount() const {
    return attacks.size();
}

const tuple<int, int, string, int>& PokemonCard::getAttack(size_t index) const {
    return attacks.at(index);
}

void PokemonCard::takeDamage(int damage) {
    if (damage < 0) {
        return;
    }
    hp = (damage >= hp) ? 0 : (hp - damage);
}