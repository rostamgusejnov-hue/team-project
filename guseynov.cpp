#include "guseynov.h"
#include <cmath>

// Площадь правильного шестиугольника со стороной a: S = (3 * sqrt(3) / 2) * a^2
double hexagonArea(double a) {
    if (a <= 0) {
        return -1.0; // признак ошибки входных данных
    }
    return (3.0 * sqrt(3.0) / 2.0) * a * a;
}

// Периметр правильного шестиугольника со стороной a: P = 6 * a
double hexagonPerimeter(double a) {
    if (a <= 0) {
        return -1.0; // признак ошибки входных данных
    }
    return 6.0 * a;
}
