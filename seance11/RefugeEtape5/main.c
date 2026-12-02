#include <stdio.h>
#include <stdlib.h>
#include <string.h>


#include "animal.h"
#include "refuge.h"

typedef enum JourSemaine {
    DIMANCHE = 1,
    LUNDI,
    MARDI,
    MERCREDI = 10,
    JEUDI,
    VENDREDI,
    SAMEDI
} JourSemaine;



int main(void) {

    JourSemaine aujourdhui;
    aujourdhui = MERCREDI;
    printf("Aujourd'hui: %d\n", aujourdhui);


    // Animal* a1;
    // a1 = animal_creer(10, "Max");
    // strcpy(a1->espece,"Chien");
    // a1->date_naiss.jour = 20;
    // a1->date_naiss.mois = 7;
    // a1->date_naiss.annee = 2022;
    // a1->poids = 22;
    // a1->est_disponible = 1;
    //animal_afficher(a1);

    Refuge* mon_refuge = refuge_ouvrir("../mon_refuge.txt");
    if (mon_refuge==NULL) {
        printf("Erreur lors de l'ouverture du fichier.\n");
        return EXIT_FAILURE;
    }
    refuge_afficher(mon_refuge);
    if (! refuge_sauvegarder(mon_refuge, "../mon_refuge.txt")) {
        printf("Erreur lors de la sauvegarde du refuge.\n");
    }
    refuge_liberer(mon_refuge);
    return 0;
}
