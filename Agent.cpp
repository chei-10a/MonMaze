#include "Agent.h"
#include <iostream>
#include <cstring>
#include <cstdlib>

using namespace std;

// Constructeur par défaut
Agent::Agent() {
    posActuelle = -1; // initialisation par défaut
    nbPas = 0;
}

// Constructeur par paramètre
Agent::Agent(int depart) {
    posActuelle = depart; // agent placé au départ du maze
    nbPas = 0;
}

// Section Get() 
int Agent::getPosActuelle() const {
    return posActuelle;
}

int Agent::getNbPas() const {
    return nbPas;
}
//

// Déplacement de l'agent
void Agent::deplacer(const Maze& maze) {
    if (posActuelle == -1) {
        cerr<<"L'agent ne peut pas se déplacer"<<endl;

    } else {
        int posSuivante;
        int direction = rand() % 4; // chiffre aléatoire entre 0 et 3

        switch(direction) {
            case 0: 
                posSuivante = posActuelle - maze.getNbX(); // si 0 on va en haut
                break;
             
            case 1:
                posSuivante = posActuelle + 1; // si 1 on va à droite
                break;

            case 2:
                posSuivante = posActuelle + maze.getNbX(); // si 2 on va en bas
                break;

            case 3:
                posSuivante = posActuelle - 1; // si 3 on va à gauche
                break;

            default:
                posSuivante = posActuelle;
                cerr<<"Erreur: déplacement impossible"<<endl;
                break;
        }
        if (maze.estMur(posSuivante) == false) {
            posActuelle = posSuivante;
        }
        nbPas++; // Accumulation des pas 
    }

}