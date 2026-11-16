#include <stdio.h>
#include <stdlib.h>

int **reservarMatriu(int);
void inicialitzarMatriu(int**, int);
int *sumarFiles(int **, int);


int main(void) {
    int i, n = 3;
    int **A = reservarMatriu(n);
    int *suma;

    if (A == NULL) return 1;

    inicialitzarMatriu(A, n);
    suma = sumarFiles(A, n);

    if (suma != NULL) {
        for (i = 0; i < n; i++)
            printf("Fila %d: %d\n", i, suma[i]);
    }
    return 0;
}