#ifndef DENSIDADES_H
#define DENSIDADES_H 

// densidad constante 
double densidad_constante(double x, double y, double z);
double densidad_lineal(double x, double y, double z);
double densidad_gaussiana(double x, double y, double z);


//prototipo para funciones de momento 
double momento_x_gaussiana(double x, double y, double z);
double momento_y_gaussiana(double x, double y, double z);
double momento_z_gaussiana(double x, double y, double z);


// densidad lineal 
void set_parametros_lineal(double a, double b, double c);

// densidad gaussiana 
double densidad_x_gaussiana(double x, double y, double z);
double densidad_y_gaussiana(double x, double y, double z);
double densidad_z_gaussiana(double x, double y, double z);

#endif 
