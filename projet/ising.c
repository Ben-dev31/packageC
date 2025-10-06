
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#include "boltzmann.h"
#include "bib.h"

#define N 10  // Taille de la grille



int main() {
    // Exemple d'utilisation de la fonction boltzmann
    double energy = 0.0;
    double kt = 1.0;
    double delta_energy = 0.0;
    int spins[N] = {0}; // Initialisation des spins à 0
    int spin_flips[N] = {0}; // Tableau pour stocker les flips de spins
    double prob = 1.0;

    double magnetization = 1.0;
    double total_magnetization = 0.0;
    double energy_per_spin = 1.0;
    double total_energy = 0.0;

    int i,j;
    char filename[] = "spins initial.txt";


    initialisation(spins, N);

    write_spins_to_file(spins, N, filename);
    

    // calcul d'énergie après un flip de spin

    for(j = 0; j < N; j++) {
        double total_energy = 0.0;
        
        flip_spin(spins, j);

        delta_energy = delta_energie(spins, j, N);

        if(delta_energy <= 0) {
            spins[j] *= -1; // Accepter le flip de spin
            
        } else {
            prob = (double)rand() / RAND_MAX*1.; // Générer un nombre aléatoire entre 0 et 1
            if(prob < boltzmann(delta_energy, kt)) {
                spins[j] *= -1; 
            } else {
                spin_flips[j] *= -1; // Rejeter le flip de spin
            }
        }
    }

    // Calcul de la magnétisation
    total_magnetization = calcul_magnetisation(spins, N);

    // Calcul de l'énergie totale
    total_energy = calcul_energie_total(spins, N);

    total_energy = - energy_per_spin * total_energy + magnetization*total_magnetization;
    


    // Écriture des spins dans le fichier
    char filename2[] = "spins final.txt";
    write_spins_to_file(spins, N, filename2);

    printf("Energie finale: %lf\n", total_energy);
    printf("Magnétisation finale: %lf\n", total_magnetization);

    
    return 0;
}
