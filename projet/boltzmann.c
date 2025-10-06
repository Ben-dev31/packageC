#include <stdio.h>
#include <math.h>
#include "boltzmann.h"

double boltzmann(double energy, double kt) {
    
    return exp(-energy / kt);
}
