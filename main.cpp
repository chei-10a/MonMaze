#include "Maze.h"
#include "Agent.h"
#include <iostream>
#include <cstdlib>
#include <ctime>


using namespace std;

int main() {
        srand(time(NULL)); // permet que le rand() dans Agent.cpp soit différent à chaque fois

        // Création du maze et de l'agent
        Maze maze("source.txt");
        Agent agent(maze.getPosEntree());

        // Affichage du tableau ASCII
        maze.afficher_Tab();
        cout<<endl;

        // Informations du maze
        cout << "Entree : " << maze.getPosEntree() << endl;
        cout << "Sortie : " << maze.getPosSortie() << endl;
        cout<<endl;


        // Déplacement de l'agent
        while ((agent.getPosActuelle() != maze.getPosSortie()) && (agent.getNbPas() <= 1000000)) {
                agent.deplacer(maze);
        }
        if (agent.getPosActuelle() == maze.getPosSortie()) {
                cout<<"Sortie trouvée !"<<endl;
                cout<<"Nombres de pas : "<<agent.getNbPas()<<endl;

        } else {
                cout<<"Sortie non trouvée car limite atteinte"<<endl;
                cout<<"Nombres de pas : "<<agent.getNbPas()<<endl;
        }
       // Information de l'état
}
