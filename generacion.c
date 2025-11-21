#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Traigo las variables de un archivo externo
extern char *inicio, *fin, *camino, *muro;

int filas;
int columnas;

// Creo la direccion de la memoria en donde se va a guardar mi laberinto con un puntero a puntero a puntero
char ***laberinto;

// Creo la funcion para generar mi laberinto utilizando DFS
void generacion_laberinto_DFS (int x, int y){

    laberinto[x][y] = camino; 

    int direcciones [4][2] = {
        {0, 1},
        {0, -1},
        {1, 0},
        {-1, 0}
    };

    int cantidad = sizeof (direcciones) / sizeof (direcciones[0]); 
    int indice = rand () % cantidad;

    for (int i = cantidad - 1; i > 0; i--){

        int j = rand() % (i + 1);

    // Algoritmo Fisher–Yates Shuffle   
        int temp0 = direcciones [i][0];
        int temp1 = direcciones [i][1];

        direcciones [i][0] = direcciones [j][0];
        direcciones [i][1] = direcciones [j][1];

        direcciones [j][0] = temp0;
        direcciones [j][1] = temp1;
    }

        for (int i = 0; i < cantidad; i++){
            int dx = direcciones [i][0];
            int dy = direcciones [i][1];

            int nx = x + dx * 2;
            int ny = y + dy * 2;

            if (nx > 0 && nx < filas - 1 && ny > 0 && ny < columnas - 1  && laberinto[nx][ny] == muro){
                laberinto[x+dx][y+dy] = camino;
                generacion_laberinto_DFS(nx, ny);
            }
        }
    }

// Funcion para imprimir mi laberinto 
void imprimir_laberinto (){
    for (int i = 0; i < filas; i++){
        for (int j = 0; j < columnas; j++){
            printf("%s", laberinto[i][j]);
        }
        printf("\n");
    }
}