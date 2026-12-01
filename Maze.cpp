#include "Maze.h"
#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

// Constructeur par défaut
Maze::Maze() {
	nbX = 0;
	nbY = 0;
	posEntree = -1;
	posSortie = -1;
}

// Constructeur par paramètre
Maze::Maze(string maze_name) {
	nbX = 21;
	nbY = 12;

	ifstream f(maze_name); //lecture fichier
	if (!f.is_open()) { // Si lecture non faite
                cerr<<"Erreur: Impossible de lire le fichier"<<endl;
		return;
        }

        for (int i = 0; i < nbX*nbY; i++) {
                f >> Tableau_map1D[i]; // on rentre les valeurs dans tab

		if (Tableau_map1D[i] == 2) { // repérage de l'entrée,
                        posEntree = i;

                } else if (Tableau_map1D[i] == 3) { // repérage de la sortie,
                        posSortie = i;
                }
        }

        f.close();
}


// Section Get()
int Maze::getNbX() const {
	return nbX;
}

int Maze::getNbY() const {
	return nbY;
}

int Maze::getPosEntree() const {
        return posEntree;
};

int Maze::getPosSortie() const {
        return posSortie;
}
//



// Reconnaissance d'un mur
bool Maze::estMur(int i) const {
	if (i < 0 || i >= nbX*nbY || Tableau_map1D[i] == 1 ) {
		return true;
	} else {
		return false;
	}
}


// Affcihage du maze
void Maze::afficher_Tab() {
	for (int i = 0; i < nbX*nbY; i++) {

		switch (Tableau_map1D[i]) { // on associe chaque valeur à un caratère pour l'affichage
			case 0:
				cout<<"·"<<" ";
                                break;

			case 1:
				cout<<"▓"<<" ";
                                break;

			case 2:
				cout<<"▶"<<" ";
                                break;

			case 3:
				cout<<"★"<<" ";
				break;
			}
		if ((i + 1) % nbX == 0) { // on repart à la ligne au bout de la largeur de X
                        cout<<endl;	         // modulo donne le reste
		}
	}
}

