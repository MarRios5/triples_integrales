#ifndef INTEGRACION_H
#define INTEGRACION_H 

//Tipo de funcion de densidad
typedef double(*dens_func)(double,double,double);

//funcion integral triple con metodo de riemann
double integral_riemann(
    dens_func f, 
    double xmin, double xmax,
    double ymin, double ymax,
    double zmin, double zmax, 
    int nx, int ny, int nz
);

//funcion triple metodo monte  carlo 
double integral_montecarlo(
    dens_func f,
    double xmin, double xmax,
    double ymin, double ymax,
    double zmin, double zmax,
    int muestras 
);

// funciones para centro de masa 
double integral_momento_x(
    dens_func f,
    double xmin, double xmax,
    double ymin, double ymax,
    double zmin, double zmax,
    int nx, int ny, int nz
);

double integral_momento_y(
    dens_func f,
    double xmin, double xmax,
    double ymin, double ymax,
    double zmin, double zmax,
    int nx, int ny, int nz
);

double integral_momento_z(
    dens_func f,
    double xmin, double xmax,
    double ymin, double ymax,
    double zmin, double zmax,
    int nx, int ny, int nz
);

#endif 
