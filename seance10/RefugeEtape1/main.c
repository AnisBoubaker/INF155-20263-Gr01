#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAILLE_MAX_ESPECE 20
typedef struct date{
    int jour;
    int mois;
    int annee;
} Date;

typedef struct animal {
    int id;
    char espece[TAILLE_MAX_ESPECE];
    char *nom;
    Date date_naiss;
    double poids;
    int est_disponible;
} Animal;

typedef struct refuge{
    Animal **animaux; //Tableau de pointeur vers des Animal
    int nb_animaux;
    int capacite;
} Refuge;


int main(void) {
    Animal a1;
    a1.id = 1;
    a1.nom = (char*)malloc((strlen("Max")+1)*sizeof(char));
    if (a1.nom == NULL) {
        printf("Erreur d'allocation\n");
        exit(EXIT_FAILURE);
    }
    strcpy(a1.nom ,"Max");
    strcpy(a1.espece, "Chien");
    a1.date_naiss.jour = 20;
    a1.date_naiss.mois = 20;
    a1.date_naiss.annee = 20;
    a1.poids = 25.5;
    a1.est_disponible = 1;

    Refuge mon_refuge;

    //Allocation du tableau de pointeurs d'animaux
    mon_refuge.animaux = (Animal**)malloc(5*sizeof(Animal*));
    if (mon_refuge.animaux == NULL) {
        printf("Erreur d'allocation\n");
        exit(EXIT_FAILURE);
    }
    mon_refuge.nb_animaux = 0;
    mon_refuge.capacite = 5;

    mon_refuge.animaux[ mon_refuge.nb_animaux ] = &a1;
    mon_refuge.nb_animaux++;


    return 0;
}
