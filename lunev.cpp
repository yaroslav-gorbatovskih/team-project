// Лабораторная работа № 2. Вариант 15 (Цилиндр).
// Выполнил: Лунев А. В., группа ПИ-63.
#include "lunev.h"

// Площадь поверхности
double cylinderSurface(double r, double h) {
	const double PI = 3.14159265358979;
	return 2.0 * PI * r * (r + h);
}

// Объём цилиндра
double cylinderVolume(double r, double h) {
	return 3.1415926 * r * r * h;
}