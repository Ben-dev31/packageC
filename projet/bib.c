#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "bib.h"


void initialisation(int *spins, int N) {
    int i;
    for( i = 0; i < N; i++) {
        spins[i] = (int)(rand() % 2) * 2 - 1; // Spins aléatoires +1 ou -1
    }
}

void flip_spin(int *spins, int j) {
    int i;
    spins[j] *= -1; // Inversion du spin
}

void write_spins_to_file(int *spins, int N, const char *filename) {
    FILE *file = fopen(filename, "w");
    if (file == NULL) {
        perror("Erreur lors de l'ouverture du fichier");
        return;
    }
    for (int i = 0; i < N; i++) {
        fprintf(file, "%d\n", spins[i]);
    }
    fclose(file);
}

double calcul_energie_total(int *spins, int N) {
    int i;
    double energy = 0.0;
    // calcul d'énergie de configuration initiale
    for( i = 0; i < N - 1; i++) {
            energy += -spins[i] * spins[i + 1]; // Interaction entre spins voisins
        }
    energy += -spins[N - 1] * spins[0]; // Condition périodique
    return energy;
}

double delta_energie(int *spins, int j, int N) {
    double delta_energy = 0.0;
    if(j == 0)
        delta_energy = spins[j]*spins[j + 1] + spins[j]*spins[N - 1];
    else if(j == N - 1)
        delta_energy = spins[j]*spins[0] + spins[j]*spins[j - 1];
    else{
        delta_energy = spins[j]*spins[j + 1] + spins[j]*spins[j - 1];
    }
    return delta_energy;
}

double calcul_magnetisation(int *spins, int N) {
    int i;
    double magnetization = 0.0;
    for( i = 0; i < N; i++) {
        magnetization += spins[i];
    }
    return magnetization; 
}

