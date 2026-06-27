#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// CORREGIR Y/O COMPLETAR
int main () {

    int N = 5;
    char **V;
    char nombreIteracion[50];

    // Asigno memoria dinámicamente en función de N
    V = (char **)malloc(N * sizeof(char *));

    for (int i = 0; i < N; i++)
    {
        printf("Ingrese el %d nombre: ", i+1);
        gets(nombreIteracion);
        *(V + i) = (char *)malloc(strlen(nombreIteracion) * sizeof(char) + 1);
        strcpy(**(V + i), nombreIteracion);
        // Reseteo la variable nombreIteracion
        strcpy(nombreIteracion,"");
    }
   
    
    for (int i = 0; i < N; i++)
    {
        free(*(V + i));
    }
    free(V);
    return 0;
}