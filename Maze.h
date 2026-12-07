#ifndef MAZE_H
#define MAZE_H

#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

class Maze {
        private:
                int nbX, nbY;
                int posEntree;
                int posSortie;
                int Tableau_map1D[22*13]; // dimension plus grande pour avoir de la place, dimension 1D du maze, déplacement avec indice
        public:
                // Constructeur par défaut
                Maze();

                // Constructeur par paramètre
                Maze(string maze_name);

		// Section Get()
                int getNbX() const;
                int getNbY() const;
		int getPosEntree() const;
		int getPosSortie() const;

                // Méthode 
		bool estMur(int i) const; // const permet de dire que la méthode ne modifie pas le maze
                void afficher_Tab(int posAgent = -1) const; // (int posAgent = -1) sert à l'animation dans le terminal, position sentinelle (pas d'agent)

};


#endif //MAZE_H
