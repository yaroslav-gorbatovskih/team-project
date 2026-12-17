#include "gorbatovskih.h"
#include <cmath>

// Площадь равностороннего треугольника со стороной a
double equilateralArea(double a) {
    return (sqrt(3.0) / 4.0) * a * a;
}

// Периметр равностороннего треугольника со стороной a
double equilateralPerimeter(double a) {
    return 3.0 * a;
}

// Высота равностороннего треугольника со стороной a
double equilateralHeight(double a) {
    return (a * sqrt(3.0)) / 2.0;
}
