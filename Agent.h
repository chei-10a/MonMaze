#ifndef AGENT_H
#define AGENT_H

#include <iostream>
#include "Maze.h"


class Agent {
	private:
		int posActuelle;
		int nbPas;

	public:
		Agent();
		Agent(int depart);

		//Section Get()
		int getPosActuelle() const;
		int getNbPas() const;

		void deplacer(const Maze& maze);

};


#endif //AGENT_H
