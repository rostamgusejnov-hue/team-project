#include "kharitonov.h"

double kineticEnergy(double m, double v) {
    return m * v * v / 2.0;
}

double momentum(double m, double v) {
    return m * v;
}
