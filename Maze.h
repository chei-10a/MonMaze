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
                int Tableau_map1D[22*13];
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

		bool estMur(int i) const;


                void afficher_Tab(int posAgent = -1) const;

};


#endif //MAZE_H
