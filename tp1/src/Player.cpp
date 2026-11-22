#include "Card.hpp"
#include "PokemonCard.hpp"
#include "EnergyCard.hpp"
#include "TrainerCard.hpp"
#include "Player.hpp"

#include <iostream>
using namespace std;


Player::Player(const string& _playerName) : playerName(_playerName){}


Player::~Player() {
    for (Card* card : benchCards) {
        delete card;
    }
    benchCards.clear();

    for (PokemonCard* card : actionCards) {
        delete card;
    }
    actionCards.clear();
}

void Player::addCardToBench(Card* card){
    if (card != nullptr) {
        benchCards.push_back(card);
    }
}


void Player::activatePokemonCard(const int& index){
    if (index < 0 || static_cast<size_t>(index) >= benchCards.size()) {
        return;
    }

    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[index]);
    if (pokemon == nullptr) {
        return;
    }

    cout << playerName << " is activating a Pokemon Card : " << pokemon->getCardName() << endl;
    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + index);
}


void Player::attachEnergyCard(const int& energyCardIndex,const int& pokemonCardIndex){
    if (energyCardIndex < 0 || static_cast<size_t>(energyCardIndex) >= benchCards.size()) {
        return;
    }
    if (pokemonCardIndex < 0 || static_cast<size_t>(pokemonCardIndex) >= actionCards.size()) {
        return;
    }

    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[energyCardIndex]);
    PokemonCard* pokemon = actionCards[pokemonCardIndex];
    if (energy == nullptr || pokemon == nullptr) {
        return;
    }

    cout << playerName << " is attaching Energy Card of type " << energy->getEnergyType()
         << " to the Pokemon " << pokemon->getCardName() << endl;
    pokemon->addEnergy();

    delete energy;
    benchCards.erase(benchCards.begin() + energyCardIndex);
}

void Player::displayBench() const {
    cout << "Bench cards for Player " << playerName << " :" << endl;
    for (const Card* card : benchCards) {
        if (card != nullptr) {
            card->displayInfo();
        }
    }
}

void Player::displayAction() const {
    cout << "Action cards for Player " << playerName << " :" << endl;
    for (const PokemonCard* card : actionCards) {
        if (card != nullptr) {
            card->displayInfo();
        }
    }
}

void Player::attack(int attackerIndex, int attackIndex, Player& targetPlayer, int targetPokemonIndex) {
    if (attackerIndex < 0 || static_cast<size_t>(attackerIndex) >= actionCards.size()) {
        return;
    }
    if (targetPokemonIndex < 0 || static_cast<size_t>(targetPokemonIndex) >= targetPlayer.actionCards.size()) {
        return;
    }

    PokemonCard* attacker = actionCards[attackerIndex];
    PokemonCard* target = targetPlayer.actionCards[targetPokemonIndex];
    if (attacker == nullptr || target == nullptr) {
        return;
    }
    if (attackIndex < 0 || static_cast<size_t>(attackIndex) >= attacker->getAttackCount()) {
        return;
    }

    const auto& [cost, actualCost, attackName, damage] = attacker->getAttack(static_cast<size_t>(attackIndex));
    if (actualCost < cost) {
        cout << playerName << "'s Pokemon " << attacker->getCardName()
             << " does not have enough energy for " << attackName << endl;
        return;
    }

    cout << playerName << " attacking " << targetPlayer.playerName
         << "'s Pokemon " << target->getCardName()
         << " with the Pokemon " << attacker->getCardName()
         << " with its attack: " << attackName << endl;
    cout << "Reducing " << damage << " from " << targetPlayer.playerName << "'s Pokemon's HP" << endl;

    target->takeDamage(damage);

    if (target->getHp() > 0) {
        cout << "Pokemon " << target->getCardName() << " is still alive" << endl;
    } else {
        cout << "Pokemon " << target->getCardName() << " is KO" << endl;
    }
}

void Player::useTrainer(int trainerIndex) {
    if (trainerIndex < 0 || static_cast<size_t>(trainerIndex) >= benchCards.size()) {
        return;
    }

    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[trainerIndex]);
    if (trainer == nullptr) {
        return;
    }

    cout << playerName << " is using the Trainer Card to \"" << trainer->getTrainerEffect() << "\"" << endl;
    activateEffect(actionCards, *trainer);

    delete trainer;
    benchCards.erase(benchCards.begin() + trainerIndex);
}