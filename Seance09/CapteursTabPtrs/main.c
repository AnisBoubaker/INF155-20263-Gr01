#include <stdio.h>

/*
* Définir le type de données Capteur. Chaque capteur a une
 * catégorie (chaine de caractères) et une coordonnée (x et y).
 *
 * Écrire un programme qui demande à l'usager le nombre
 * de capteurs, et qui demande la saisie des informations
 * de chaque capteur.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAILLE_MAX 50


typedef struct point2d {
    double x;
    double y;
} Point2D;

typedef struct capteur {
    char *categorie;
    Point2D coord;
} Capteur;

void afficher_capteur(const Capteur *c);

int main(void) {
    int nb_capteurs;

    printf("Combien de capteurs: ");
    scanf("%d", &nb_capteurs);

    Capteur **tab_capteurs = NULL;

    tab_capteurs = (Capteur**)malloc(nb_capteurs * sizeof(Capteur*));
    if (tab_capteurs == NULL) {
        printf("Erreur d'allocation\n");
        exit(EXIT_FAILURE);
    }
    for (int i=0; i<nb_capteurs; i++) {
        //Allocation du capteur:
        tab_capteurs[i] = (Capteur*)malloc(sizeof(Capteur));



        printf("*** SAISIE DU CAPTEUR %d *****\n", i+1);
        getchar();
        tab_capteurs[i]->categorie = (char*)malloc(sizeof(char)*TAILLE_MAX);
        printf("Categorie: ");
        fgets(tab_capteurs[i]->categorie, TAILLE_MAX, stdin );
        tab_capteurs[i]->categorie[ strlen(tab_capteurs[i]->categorie) -1 ] = '\0';

        char* tmp;
        tmp = realloc(tab_capteurs[i]->categorie, (strlen(tab_capteurs[i]->categorie)+1)*sizeof(char));
        if (tmp == NULL) {
            printf("Erreur d'allocation\n");
            exit(EXIT_FAILURE);
        }
        tab_capteurs[i]->categorie = tmp;

        printf("x: ");
        scanf("%lf", &tab_capteurs[i]->coord.x);
        printf("y: ");
        scanf("%lf", &tab_capteurs[i]->coord.y);
    }

    for (int i=0; i<nb_capteurs; i++) {
        //afficher_capteur(&tab_capteurs[i]);
        afficher_capteur(tab_capteurs[i]);
    }

    return 0;
}

void afficher_capteur(const Capteur *c) {
    printf("---------------------\n");
    printf("Categorie: %s\n", c->categorie);
    printf("Coordonnees: %.2lf, %.2lf\n", c->coord.x, c->coord.y);
}
