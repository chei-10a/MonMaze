#ifndef AGENT_H
#define AGENT_H

#include <iostream>
#include "Maze.h"


class Agent {
	private:
		int posActuelle;
		int nbPas;

	public:
		// Constructeur par défaut
		Agent();

		// Constructeur par paramètres
		Agent(int depart);

		//Section Get()
		int getPosActuelle() const;
		int getNbPas() const;
		//

		// Méthode
		void deplacer(const Maze& maze);

};


#endif //AGENT_H
