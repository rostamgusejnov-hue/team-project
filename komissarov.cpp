#include "komissarov.h"

const double PI = 3.14159265358979;

double cylinderVolume(double r, double h) {
    return PI * r * r * h;
}

double cylinderSurface(double r, double h) {
    return 2 * PI * r * (r + h);
}
