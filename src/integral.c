#include <stdio.h>
#include <stdlib.h>
#include "integracion.h"

//metodo riemann
double integral_riemann(
    dens_func f, 
    double xmin, double xmax,
    double ymin, double ymax,
    double zmin, double zmax,
    int nx, int ny, int nz
) {
    double dx= (xmax - xmin) / nx;
    double dy= (ymax - ymin) / ny;
    double dz= (zmax - zmin) / nz;

    double suma = 0.0;

    for (int i=0; i < nx; i++) {
        double x= xmin + (i + 0.5) * dx;
        for (int j = 0; j < ny; j++) {
            double y = ymin + (j + 0.5) * dy;
            for (int k=0; k < nz; k++) {
                double z = zmin + (k + 0.5) * dz;
                suma += f(x,y,z);
            }
        }
    }
    return suma * dx * dy * dz; 
}


//metodo monte carlo 
double integral_montecarlo(
    dens_func f,
    double xmin, double xmax; 
    double ymin, double ymax;
    double zmin, double zmax; 
    int muestras 
) { 
    double volumen = 
        (xmax - xmin) *
        (ymax - ymin) *
        (zmax - zmin);
    double suma = 0.0;

    for (int i=0; i < muestras; i++) {
        double x = xmin + (rand() / (double)RAND_MAX) * (xmax - xmin);
        double y = ymin + (rand() / (double)RAND_MAX) * (ymax - ymin); 
        double z = zmin + (rand() / (double)RAND_MAX) * (zmax - zmin);

        suma += f(x,y,z);
    }
    return volumen * (suma / muestras);
}

// momento para centro de masa 
double integral_momento_x(
    dens_func f,
    double xmin, double xmax;
    double ymin, double ymax;
    double zmin, double zmax;
    int nx, int ny, int nz
) {
    double dx = (xmax - xmin) / nx;
    double dy = (ymax - ymin) / ny;
    double dz = (zmax - zmin) / nz;

    double suma = 0.0;

    for (int i = 0; i < nx; i++) {
        double x = xmin + (i + 0.5) * dx;
        for (int j = 0; j < ny; j++) {
            double y = ymin + (j + 0.5) * dy;
            for (int k = 0; k < nz; k++) {
                double z = zmin + (k + 0.5) * dz;
                suma += x*f(x,y,z);
            }
        }
    }
    return suma * dx * dy * dz;
}

 
double integral_momento_y(
    dens_func f,
    double xmin, double xmax;
    double ymin, double ymax;
    double zmin, double zmax;
    int nx, int ny, int nz
) {
    double dx = (xmax - xmin) / nx; 
    double dy = (ymax - ymin) / ny; 
    double dz = (zmax - zmin) / nz; 

    double suma = 0.0; 

    for (int i = 0; i < nx; i++) { 
        double x = xmin + (i + 0.5) * dx; 
        for (int j = 0; j < ny; j++) { 
            double y = ymin + (j + 0.5) * dy; 
            for (int k = 0; k < nz; k++) { 
                double z = zmin + (k + 0.5) * dz; 
                suma += y*f(x,y,z); 
            } 
        } 
    } 
    return suma * dx * dy * dz; 
} 

double integral_momento_z(
    dens_func f,
    double xmin, double xmax;
    double ymin, double ymax;
    double zmin, double zmax;
    int nx, int ny, int nz
) {
    double dx = (xmax - xmin) / nx;
    double dy = (ymax - ymin) / ny;
    double dz = (zmax - zmin) / nz;

    double suma = 0.0;

    for (int i = 0; i < nx; i++) {
        double x = xmin + (i + 0.5) * dx;
        for (int j = 0; j < ny; j++) {
            double y = ymin + (j + 0.5) * dy;
            for (int k = 0; k < nz; k++) {
                double z = zmin + (k + 0.5) * dz;
                suma += z*f(x,y,z);
            }
        }
    }
    return suma * dx * dy * dz;
}

