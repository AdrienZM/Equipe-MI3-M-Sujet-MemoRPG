#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "Fonctions.h"

int main() {
	srand(time(NULL));

	Case plateau[TAILLE][TAILLE];
	int nb_joueur, i, gagnant, heure, min, sec;
	char rec = 'N';
	do {
		do {
		    //Demande du nombre de joueurs
			printf("Saisir le nombre de joueur : \n");
			scanf("%d", &nb_joueur);
			viderBuffer();
			if (nb_joueur < 1 || nb_joueur > 4)
				printf("Nombre de joueur impossible. Réessayer.\n");
		} while (nb_joueur < 1 || nb_joueur > 4);

		//Initialisation des joueurs, de leur position et de leur type dans un tableau
		Joueur joueurs[nb_joueur];
		for (int i = 0 ; i < nb_joueur ; i++) {
			printf("--- Joueur %d ---\n", i + 1);
			init_joueur(&joueurs[i]);
			if (i == 0) {
				joueurs[i].pos.x = 0;
				joueurs[i].pos.y = 4;
				joueurs[i].type = 1;
			}
			else if (i == 1) {
				joueurs[i].pos.x = 2;
				joueurs[i].pos.y = 0;
				joueurs[i].type = 2;
			}
			else if (i == 2) {
				joueurs[i].pos.x = 6;
				joueurs[i].pos.y = 2;
				joueurs[i].type = 3;
			}
			else {
				joueurs[i].pos.x = 4;
				joueurs[i].pos.y = 6;
				joueurs[i].type = 4;
			}
		}

		do {
			//Initialisation du plateau puis Jeu
			init(plateau, nb_joueur);
			i = 0;
			gagnant = 0;
			time_t debut = time(NULL);
			while (gagnant == 0) {
				if (i >= nb_joueur)
					i = 0;
				reinitialiser(plateau, &joueurs[i]);
				tour(&joueurs[i], plateau, joueurs, nb_joueur);
				if (est_gagnant(joueurs[i]) == 1)
                    gagnant = 1;
                else
                    i++;
			}

			time_t fin = time(NULL);
			double duree = difftime(fin, debut);

			//Sauvegarder les résultats dans un fichier texte
			char* nom_gagnant = joueurs[i].nom;
			sauvegarder(joueurs, nb_joueur, nom_gagnant);

			//On révèle toutes les cases puis on affiche le plateau
			for (int i = 1 ; i < TAILLE - 1 ; i++) {
				for (int j = 1 ; j < TAILLE - 1 ; j++) {
					plateau[i][j].revele = 1;
				}
			}

			printf("\n----------Plateau----------\n");
			for (int i = 0 ; i < TAILLE ; i++) {
				for (int j = 0 ; j < TAILLE ; j++) {
					if(plateau[i][j].correspond == -1)
						printf("   ");
					else
						printf("[%4s]", correspondance_affichage(plateau[i][j].correspond));
				}
				printf("\n");
			}

			//On affiche le temps de la partie
			heure = 0;
			min = 0;
			sec = duree;
			while (sec > 59) {
				if (sec > 59) {
					sec -= 60;
					min++;
				}
				if (min > 59) {
					min -= 60;
					heure++;
				}
			}
			if (heure == 0) {
				if (min == 0)
					printf("La partie a durée %d s\n", sec);
				else
					printf("La partie a durée %d min %d s\n", min, sec);
			}
			else if (min == 0)
				printf("La partie a durée %d h %d s\n", heure, sec);
			else
				printf("La partie a durée %d h %d min %d s\n", heure, min, sec);

            //On demande si on veux recommencer la partie avec les mêmes joueurs, si oui on reprend depuis init, sinon on reprend depuis nb_joueurs
			do {
				printf("Voulez-vous recommencer avec les mêmes joueurs ? Y/N ; ! = sortie forcée\n");
				scanf(" %c", &rec);
				if(rec == '!')
					exit(0);
				else if(rec != 'Y' && rec != 'N') {
					printf("Mauvaise saisie.\n");
					rec = 'A';
				}
				viderBuffer();
			} while(rec != 'Y' && rec != 'N');
		} while (rec == 'Y');
	} while (rec == 'N');
	return 0;
}
