#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int nb_lignes = 3;
    int nb_colonnes = 4;

    int** tab2d = NULL;
    tab2d  = (int**)malloc(sizeof(int*)*nb_lignes);
    if (tab2d == NULL) {
        printf("Erreur d'allocation");
        exit(EXIT_FAILURE);
    }
    for (int i=0; i<nb_lignes; i++) {
        tab2d[i] = (int*)malloc(sizeof(int)*nb_colonnes);
        if (tab2d[i]==NULL) {
            for (int j=0; j<i; j++) {
                free(tab2d[j]);
            }
            free(tab2d);
            printf("Erreur d'allocation");
            exit(EXIT_FAILURE);
        }
    }

    //tab2d[1][2] = 10;
    for (int i=0; i<nb_lignes; i++) {
        for (int j=0; j<nb_colonnes; j++) {
            tab2d[i][j] = i+5 * j;
        }
    }

    for (int i=0; i<nb_lignes; i++) {
        for (int j=0; j<nb_colonnes; j++) {
            printf("%-20d", tab2d[i][j]);
        }
        printf("\n");
    }

    return 0;
}
