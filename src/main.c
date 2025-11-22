#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#include "integracion.h"
#include "densidades.h"

int main() {
    //variables 
    double xmin, xmax, ymin, ymax, zmin, zmax;
    int metodo, densidad;

    printf("\n=== calculo de masa y centro de masa ===\n");

    // seleccion del tablero de densidad 
    printf("\nSeleccione el tipo de densidad: \n");
    printf("1.constante\n");
    printf("2.lineal\n");
    printf("3.Gaussiana\n");
    printf("Opcion: ");
    scanf("%d",&densidad);

    dens_func rho;

    double a = 0, b = 0, c = 0;

    if (densidad == 1) {
    //   rho = densidad_constante;
    } else if (densidad == 2) {
        printf("Ingrese a,b,c: ");
        scanf("%lf %lf %lf" , &a, &b, &c);
        rho = densidad_lineal;
        set_parametros_lineal(a, b,c);
    } else if (densidad == 3) {
        rho = densidad_gaussiana;
    } else {
        printf("opcion invalida \n");
        return 1;
    }

// limites de integracion 
    printf("/nIngrese xmin xmax:" );
    scanf("%lf %lf", &xmin, &xmax);

    printf("/nIngrese ymin ymax: ");
    scanf("%lf %lf", &ymin, &ymax);

    printf("/nIngrese zmin zmax: ");
    scanf("%lf %lf", &zmin, &zmax);

// metodo de integracion
    printf("\nSeleccione un metodo: \n");
    printf("1.Riemann 3D\n");
    printf("2.Monte carlo: \n");
    printf("opcion: ");
    scanf("%d", &metodo);

    double masa, x_bar, y_bar, z_bar;
    clock_t inicio = clock();
  
    if (metodo == 1) {
       int nx, ny, nz;
       printf("ingrese nx, ny,nz (subdivisiones) : ");
       scanf("%d %d %d", &nx, &ny, &nz);

       masa = integral_riemann(rho, xmin,xmax,ymin,ymax,zmin,zmax,nx,ny,ny);

       double Mx = integral_momento_x(rho,xmin,xmax,ymin,ymax,zmin,zmax,nx,ny,nz);
       double My = integral_momento_y(rho,xmin,xmax,ymin,ymax,zmin,zmax,nx,ny,nz);
       double Mz = integral_momento_z(rho,xmin,xmax,ymin,ymax,zmin,zmax,nx,ny,nz);

       x_bar = Mx / masa;
       y_bar = My / masa;
       z_bar = Mz / masa;

}   else if (metodo == 2) {
        int muestras;
        printf("Ingrese numero de muestras: ");
        scanf("%d", &muestras); 

        masa = integral_montecarlo(rho, xmin,xmax,ymin, ymax, zmin, zmax, muestras);

//momentos para monte carlo

        dens_func dens_func_f_x;
        dens_func dens_func_f_y;
        dens_func dens_func_f_z;

        dens_func_f_x = momento_x_gaussiana;
        dens_func_f_y = momento_y_gaussiana;
        dens_func_f_z = momento_z_gaussiana;

        x_bar = integral_montecarlo(dens_func_f_x, xmin, xmax, ymin, ymax, zmin, zmax, muestras) / masa;
        y_bar = integral_montecarlo(dens_func_f_y, xmin, xmax, ymin, ymax, zmin, zmax, muestras) / masa;
        z_bar = integral_montecarlo(dens_func_f_z, xmin, xmax, ymin, ymax, zmin, zmax, muestras) / masa;
    }
    
    else {
        printf("Opcion invalida. \n");
        return 1;
    }
    clock_t fin = clock();
    double tiempo = (double)(fin - inicio) / CLOCKS_PER_SEC;

// resultados 

    printf("\nMasa total = %lf\n", masa);
    printf("centro de masa = (%lf, %lf, %lf)\n", x_bar, y_bar, z_bar);
    printf("tiempo: %lf segundos\n", tiempo);

//guardar en CSV 
    FILE *archivo = fopen("resultado.csv", "w");
    fprintf(archivo, "metodo,densidad,masa,x_bar,y_bar, z_bar,Tiempo\n");
    fprintf(archivo, "%d, %d,%lf,%lf,%lf,%lf,%lf\n", metodo, densidad, masa, x_bar, y_bar, z_bar, tiempo);
    fclose(archivo);

    printf("\nResultados guardados en resultado.csv\n");
  
    return 0;
}  
