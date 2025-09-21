#ifndef INTEGRALS_H
#define INTEGRALS_H

// Déclaration du type de fonction à intégrer
typedef double (*Func)(double);

// Déclarations des méthodes d'intégration
double trapezoidal_rule(Func func, double a, double b, int n);
double simpsons_rule(Func func, double a, double b, int n);
double rectangular_rule(Func func, double a, double b, int n);

#endif // INTEGRALS_H

