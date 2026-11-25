#include <stdio.h>
#include <stdlib.h>
#include <string.h>


#include "animal.h"



typedef struct refuge{
    Animal **animaux; //Tableau de pointeur vers des Animal
    int nb_animaux;
    int capacite;
} Refuge;


int main(void) {
    Animal* a1;

    a1 = animal_creer(10, "Max");
    strcpy(a1->espece,"Chien");
    a1->date_naiss.jour = 20;
    a1->date_naiss.mois = 7;
    a1->date_naiss.annee = 2022;
    a1->poids = 22;
    a1->est_disponible = 1;

    animal_afficher(a1);

    animal_liberer(a1);

    return 0;
}
