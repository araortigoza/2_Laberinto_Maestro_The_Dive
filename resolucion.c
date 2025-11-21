#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Traigo las variables de un archivo externo
extern int filas, columnas;
extern char *camino, *muro, *inicio, *fin, *recorrido;
extern char ***laberinto;

// Creo una funcion para resolver el laberinto con DFS y marcar el camino recorrido
int resolver_laberinto_DFS(int x, int y){
    if (laberinto[x][y] == fin){
        return 1;
    }

    if (laberinto[x][y] == camino){
        laberinto[x][y] = recorrido;
    }

    int direcciones [4][2] = {
        {0, 1},
        {0, -1},
        {1, 0},
        {-1, 0}
    };

    for (int i = 0; i < 4; i++){

        int nx = x + direcciones [i][0]; // nx = nueva x
        int ny = y + direcciones [i][1]; // ny = nueva y

        if (nx >= 0 && nx < filas && ny >= 0 && ny < columnas){
            if (laberinto[nx][ny] == camino || laberinto[nx][ny] == fin){
                if (resolver_laberinto_DFS(nx, ny)){
                    return 1;
                }
            }
        }

    }

    // Backtracking
    laberinto[x][y] = camino;

    return 0;

}
