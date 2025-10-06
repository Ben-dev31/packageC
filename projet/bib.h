#ifndef BIB_H
#define BIB_H

void initialisation(int *spins, int n);
void flip_spin(int *spins, int index);
double delta_energie(int *spins, int index, int n);
double calcul_magnetisation(int *spins, int n);
double calcul_energie_total(int *spins, int n);
void write_spins_to_file(int *spins, int N, const char *filename);
#endif // BIB_H