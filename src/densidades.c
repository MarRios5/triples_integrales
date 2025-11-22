#include <math.h>
#include "densidades.h"

// modelo 1 :densidad constante 
double densidad_constante(double x, double y, double z) {
	(void)x;
	(void)y;
	(void)z;
	return 1.0;
}


// modelo 2: densidad lineal

double parametro_a_lineal;
double parametro_b_lineal;
double parametro_c_lineal;

void set_parametros_lineal(double a, double b, double c) {
	parametro_a_lineal = a;
	parametro_b_lineal = b;
	parametro_c_lineal = c;
}


double densidad_lineal(double x, double y, double z) {
	return parametro_a_lineal*x + parametro_b_lineal*y + parametro_c_lineal*z;
}

// modelo 3: densidad gaussiana 
double densidad_gaussiana(double x, double y, double z) {
	return exp(-(x*x + y*y + z*z));
}

double momento_x_gaussiana(double x, double y, double z) {
	return x * densidad_gaussiana(x,y,z);
}
double momento_y_gaussiana(double x, double y, double z) {
	return y * densidad_gaussiana(x,y,z);
}
double momento_z_gaussiana(double x, double y, double z) {
	return z * densidad_gaussiana(x,y,z);
}
