#include <stdio.h>
#include <math.h>
#include "integrals.h"


// Ajout d'un paramètre : pointeur vers fonction
double trapezoidal_rule(double (*func)(double), double a, double b, int n) {
    /*
    Integration par la règle des trapèzes
    Paramètres :
    func : pointeur vers la fonction à intégrer
    a, b : bornes de l'intégration
    n : nombre de sous-intervalles
    */
    double h = (b - a) / n;
    double sum = 0.5 * (func(a) + func(b));
    
    for (int i = 1; i < n; i++) {
        sum += func(a + i * h);
    }
    
    return sum * h;
}

double simpsons_rule(double (*func)(double), double a, double b, int n) {
    /*
    Integration par la règle de Simpsons
    n doit être pair pour la règle de Simpsons
    Paramètres :
    func : pointeur vers la fonction à intégrer
    a, b : bornes de l'intégration
    n : nombre de sous-intervalles (doit être pair)
    */
    if (n % 2 != 0) n++; // n doit être pair
    double h = (b - a) / n;
    double sum = func(a) + func(b);
    
    for (int i = 1; i < n; i++) {
        if (i % 2 == 0) {
            sum += 2 * func(a + i * h);
        } else {
            sum += 4 * func(a + i * h);
        }
    }
    
    return sum * h / 3.0;
}

double rectangular_rule(double (*func)(double), double a, double b, int n) {
    /* Utilisation du point gauche pour l'approximation
     Paramètres : 
     func : pointeur vers la fonction à intégrer
     a, b : bornes de l'intégration
     n : nombre de sous-intervalles
    */
    double h = (b - a) / n;
    double sum = 0.0;
    
    for (int i = 0; i < n; i++) {
        sum += func(a + i * h);
    }
    
    return sum * h;
}
