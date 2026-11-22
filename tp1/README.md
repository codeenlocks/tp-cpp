# TP1 C++ — Jeu de cartes Pokémon

Simulation simplifiée d'un jeu de cartes Pokémon en C++17, mettant en pratique la programmation orientée objet (classe abstraite, héritage, polymorphisme, gestion manuelle de la mémoire et génération automatique des dépendances).

## Architecture du projet

```text
.
├── Makefile
├── README.md
└── src
    ├── include
    │   ├── Card.hpp
    │   ├── EnergyCard.hpp
    │   ├── Player.hpp
    │   ├── PokemonCard.hpp
    │   └── TrainerCard.hpp
    ├── Card.cpp
    ├── EnergyCard.cpp
    ├── Player.cpp
    ├── PokemonCard.cpp
    ├── TrainerCard.cpp
    └── main.cpp
```

## Classes principales

- **`Card`** (`Card.hpp` / `Card.cpp`) : classe de base abstraite représentant une carte générique (`cardName`, méthode virtuelle pure `displayInfo() const` et destructeur virtuel).
- **`PokemonCard`** (`PokemonCard.hpp` / `PokemonCard.cpp`) : hérite de `Card`. Gère le type, la famille, le niveau d'évolution, les points de vie (`hp` / `maxHP`) et les attaques (`cost`, `actualCost`, nom, dégâts), ainsi que l'ajout d'énergie et la prise de dégâts.
- **`EnergyCard`** (`EnergyCard.hpp` / `EnergyCard.cpp`) : hérite de `Card`. Représente une carte énergie d'un type donné (`energyType`).
- **`TrainerCard`** (`TrainerCard.hpp` / `TrainerCard.cpp`) : hérite de `Card`. Représente une carte d'entraîneur dotée d'un effet (`trainerEffect`, notamment `"heal all your action pokemon"` via `activateEffect`).
- **`Player`** (`Player.hpp` / `Player.cpp`) : représente un joueur avec son banc (`benchCards`) et ses Pokémon actifs (`actionCards`). Permet d'ajouter des cartes au banc, d'activer un Pokémon, d'attacher des énergies, d'attaquer un adversaire, d'utiliser une carte entraîneur et de libérer proprement toutes les cartes allouées dans `~Player()`.

## Prérequis

- Un compilateur C++ compatible **C++17** (`g++`)
- **GNU Make** (`make`)

## Compilation et exécution

| Commande | Description |
| --- | --- |
| `make` | Compile le projet et génère l'exécutable `pokemon.out` |
| `make run` | Compile si nécessaire et exécute `./pokemon.out` |
| `make debug` | Recompile avec `-g -O0 -fsanitize=address,undefined` pour détecter fuites mémoire et comportements indéfinis |
| `make clean` | Supprime les fichiers objets et dépendances dans `build/` |
| `make fclean` | Exécute `clean` et supprime l'exécutable `pokemon.out` |
| `make re` | Réinitialise (`fclean`) puis recompile (`all`) |

## Scénario de démonstration (`src/main.cpp`)

1. **Hadi** (`player1`) place ses cartes sur le banc, active **Pikachu** et lui attache 2 énergies électriques (`Electric`), puis affiche son banc et ses cartes actives.
2. **Germain** (`player2`) place ses cartes sur le banc, active **Bulbasaur** et lui attache 1 énergie plante (`Grass`), puis affiche son banc et ses cartes actives.
3. **Pikachu** attaque **Bulbasaur** avec `thunder bolt` (20 dégâts).
4. **Germain** utilise sa carte entraîneur **Brock** (`heal all your action pokemon`) pour soigner **Bulbasaur** et restaurer ses PV au maximum (`100 / 100`).
