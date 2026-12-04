#include "Maze.h"
#include "Agent.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <climits>      



using namespace std;

int main() {

        srand(time(NULL)); // permet que le rand() dans Agent.cpp soit différent à chaque fois

        // Création du maze, affichage et infos
        Maze maze("source.txt");

        maze.afficher_Tab();
        cout<<endl;

        cout << "Entree : " << maze.getPosEntree() << endl;
        cout << "Sortie : " << maze.getPosSortie() << endl;
        cout<<endl;

        int nbTest; 
        cout << "Combien de tests voulez-vous faire: "; // Type a number and press enter
        cin >> nbTest; // Get user input from the keyboard
        cout<<endl;
        //

        // Initialisation pour lancer les tests
        int const limite = 40000;
        long long sommePas = 0;
        int minNbPas = INT_MAX;
        int maxNbPas = 0;
        int nbEchec = 0;

        //lancement des tests
        for (int j = 0; j < nbTest; j++) {
                Agent agent(maze.getPosEntree());

                // Déplacement de l'agent
                while ((agent.getPosActuelle() != maze.getPosSortie()) && (agent.getNbPas() < limite)) {
                        agent.deplacer(maze);
                }
                if ((agent.getPosActuelle() == maze.getPosSortie())) {

                        // Mise à jour des données
                        sommePas = sommePas + agent.getNbPas();

                        if (agent.getNbPas() < minNbPas) {
                                minNbPas = agent.getNbPas(); 
                        }

                        if (agent.getNbPas() > maxNbPas) {
                                maxNbPas = agent.getNbPas();
                        }

                } else {
                        nbEchec++;
                }
        }
        //
        

        // Affichage du résumé des tests
        int nbReussite = nbTest - nbEchec;
        cout<<"Nombre de Réussites :"<<nbReussite<<endl;

        if (nbReussite > 0) { // on ne considère que les réussites
                long double moyennePas = sommePas / nbReussite; 
                cout<<"Moyenne de Pas :"<<moyennePas<<endl;
                cout<<"Nombre de pas maximum :"<<maxNbPas<<endl;
                cout<<"Nombre de pas minimum :"<<minNbPas<<endl;
                cout<<endl;
        }
        
        cout<<"Nombre d'Échec :"<<nbEchec<<endl;
        //
}
