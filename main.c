#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "visualizacion.c"
#include "generacion.c"
#include "resolucion.c"

// Ejecuto todo mi programa
int main(){
    printf("Ingrese la cantidad de filas (Debe ser un numero impar): ");
    scanf("%d", &filas);

    printf("Ingrese la cantidad de columnas (Debe ser un numero impar): ");
    scanf("%d", &columnas);

    laberinto = malloc(filas * sizeof(char**));
    for (int i = 0; i < filas; i++){
        laberinto[i] = malloc(columnas * sizeof(char*));
    }

    // Siembro el generador de numeros aleatorios
    srand(time(NULL));

    for (int i = 0; i < filas; i++){
        for (int j = 0; j < columnas; j++){
            laberinto[i][j] = muro; 
        }

    }

    printf("\n");
    
    clock_t t = clock();
    generacion_laberinto_DFS(1,1);
    double ms = (double) (clock() - t) * 1000.0 / CLOCKS_PER_SEC;
    printf("El laberinto generado: \n");
    printf("Tiempo de generacion: %.4f ms\n", ms);
    laberinto[1][0]= inicio;
    laberinto[filas - 2][columnas - 1] = fin;
    imprimir_laberinto();

    printf("\n");

    printf("El laberinto resuelto: \n");
    t = clock();
    resolver_laberinto_DFS(1,0);
    ms = (double) (clock() - t) * 1000.0 / CLOCKS_PER_SEC;
    printf("Tiempo resolucion: %.4f ms\n", ms);
    imprimir_laberinto();

    for (int i = 0; i < filas; i++){
        free(laberinto[i]);
    }
    free(laberinto);
    
    return 0;
    
}