#include "integracion.h"
#include <math.h>
#include <stdlib.h>

//funcion de integracion monte carlo
double integral_montecarlo(
	dens_func rho,
	double xmin, double xmax,
	double ymin, double ymax,
	double zmin, double zmax,
	int muestras)
{

	return 0.0;
}

double integral_riemann(
	dens_func rho,
	double xmin, double xmax,
	double ymin, double ymax,
	double zmin, double zmax,
	int nx, int ny, int nz)
{
	return 0.0;
}

//funcion para x en riemann
double integral_momento_x(
	dens_func rho_fx,
	double xmin, double xmax,
	double ymin, double ymax,
	double zmin, double zmax,
	int nx, int ny, int nz)
{
	return 0.0;
}

// funcion para y en riemann
double integral_momento_y(
	dens_func rho_fy,
	double xmin, double xmax,
	double ymin, double ymax,
	double zmin, double zmax,
	int nx, int ny, int nz)
{
	return 0.0;
}

//funcion para y en riemann
double integral_momento_z(
	dens_func rho_fz,
	double xmin, double xmax,
	double ymin, double ymax,
	double zmin, double zmax,
	int nx, int ny, int nz)
{
	return 0.0;
}
