#include <string>
#include <iostream>
using namespace std ;

#include "EnergyCard.hpp"


EnergyCard::EnergyCard() : Card("Energy"),energyType("Unknown"){}
EnergyCard::EnergyCard(const string& _energyType) : Card("Energy"), energyType(_energyType) {}

void EnergyCard::displayInfo() const 
{
    cout << "========================================\n";
    cout << "Carte  Energie       : " << cardName << "\n";
    cout << "Type d'energie: " << (energyType.empty() ? "Non defini" : energyType) << "\n";
    cout << "========================================\n";
}

string EnergyCard::getEnergyType() const {
    return energyType;
}