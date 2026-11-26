#include <stdio.h>
#include <stdlib.h>
#include <string.h>


#include "animal.h"
#include "refuge.h"





int main(void) {
    Animal* a1;
    a1 = animal_creer(10, "Max");
    strcpy(a1->espece,"Chien");
    a1->date_naiss.jour = 20;
    a1->date_naiss.mois = 7;
    a1->date_naiss.annee = 2022;
    a1->poids = 22;
    a1->est_disponible = 1;
    //animal_afficher(a1);

    Refuge* refuge;

    refuge = refuge_creer(10);
    refuge->animaux[ refuge->nb_animaux ] = a1;
    refuge->nb_animaux++;
    refuge_afficher(refuge);



    animal_liberer(a1);

    return 0;
}
