#include "Maze.h"
#include "Agent.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <climits> 
#include <thread>
#include <chrono>     



using namespace std;

int main() {

        srand(time(NULL)); // permet que le rand() dans Agent.cpp soit différent à chaque fois

        // Création du maze
        Maze maze("source.txt");
        const int limiteAnim= 3000; // limite de pas pour l'animation pour ne pas la faire durer
        int const limitePas = 40000; // limite de pas choisie pour les tests (but est de voir le nombre d'échecs)
        
        // Initialisation statistiques
        long long sommePas = 0;
        int minNbPas = INT_MAX;
        int maxNbPas = 0;
        int nbEchec = 0;

        // Choix du nombre de tests
        int nbTest; 
        cout << "Combien de tests voulez-vous faire: "; 
        cin >> nbTest; // user input en cpp
        if (nbTest < 1) { // vérification de la faisabilité des tests
                cout<<"Au moins 1 test"<<endl;
                return 1;
        }
        cout<<endl;
        //


        // Animation de l'agent et Info du maze
        cout<<"Ceci est une démonstration et ne compte pas dans les tests (limite à 2000 pas)"<<endl;

        Agent agentVisuel(maze.getPosEntree());
        cout<<"\033[2J"; // clear le maze 

        while ((agentVisuel.getPosActuelle() != maze.getPosSortie()) && (agentVisuel.getNbPas() < limiteAnim)) {
                        cout<<"\033[H"; // met le curseus en haut à gauche du maze pour l'afficher
                        maze.afficher_Tab(agentVisuel.getPosActuelle());
                        this_thread::sleep_for(chrono::milliseconds(10));   // pause 

                        agentVisuel.deplacer(maze);
        }
        cout << "\033[H";
        maze.afficher_Tab(agentVisuel.getPosActuelle()); // arrêt sur dernière position de l'agent 
        //




        // Lancement des tests
        for (int j = 0; j < nbTest; j++) {
                Agent agent(maze.getPosEntree());

                // Déplacement de l'agent
                while ((agent.getPosActuelle() != maze.getPosSortie()) && (agent.getNbPas() < limitePas)) {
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
        

        

        // Affichage du résumé des tests restants
        cout<<"Résumé des "<<nbTest<<" tests :"<<endl;
        cout<<endl;

        int nbReussite = nbTest - nbEchec;
        cout<<"Nombre de Réussites :"<<nbReussite<<endl;

        if (nbReussite > 0) { // on ne considère que les réussites
                long double moyennePas = (long double) sommePas / nbReussite; // (long double) permet de forcer le type double sur le résultat
                cout<<"Moyenne de Pas :"<<moyennePas<<endl;
                cout<<"Nombre de pas maximum :"<<maxNbPas<<endl;
                cout<<"Nombre de pas minimum :"<<minNbPas<<endl;
                cout<<endl;
        }
        
        cout<<"Nombre d'Échecs :"<<nbEchec<<endl;
        //
}
