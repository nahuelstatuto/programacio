#include <stdio.h>
#include <stdlib.h>

int **reservarMatriu(int);
void inicialitzarMatriu(int**, int);
int *sumarFiles(int **, int);

int main(void) {
    int i, n;
    FILE *f;
    int **A = reservarMatriu(n);
    int *suma = (int * ) malloc(n*sizeof(int));

    f = fopen("input.in","r");

    if (A == NULL) return 1;

    fscanf(f,"%d",&n);

    inicialitzarMatriu(f, A, n);
    fclose(f);
    suma = sumarFiles(A, n);

    if (suma != NULL) {
        for (i = 0; i < n; i++)
            printf("Fila %d: %d\n", i, suma[i]);
        free(suma);
    }

    for (i = 0; i < n; i++)
        free(A[i]);
    free(A);

    return 0;
}

int **reservarMatriu(int n) {
    int i;
    int **A = (int **) malloc(n * sizeof(int *));

    if (A == NULL) return NULL;

    for (i = 0; i < n; i++) {
        A[i] = (int *) malloc(n * sizeof(int));
        if (A[i] == NULL) {
            return NULL;
        }
    }
    return A;
}

void inicialitzarMatriu(FILE* f, int **A, int n) {
    int i, j;
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            fscanf(f,"%d",A[i][j] );
}

void sumarFiles(int **A, int *suma, int n) {
    int i, j;
    for (i = 0; i < n; i++) {
        suma[i] = 0;
        for (j = 0; j < n; j++)
            suma[i] += A[i][j];
    }
}


