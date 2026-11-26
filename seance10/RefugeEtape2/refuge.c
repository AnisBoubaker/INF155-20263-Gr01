//
// Created by Anis Boubaker on 2026-11-25.
//

#include "refuge.h"

Refuge* refuge_creer(int capacite_initiale) {
    Refuge* refuge = (Refuge*)malloc(sizeof(Refuge));
    if (refuge == NULL) {
        return NULL;
    }
    refuge->animaux = (Animal**)malloc(sizeof(Animal*)*capacite_initiale);
    if (refuge->animaux==NULL) {
        free(refuge);
        return NULL;
    }
    refuge->capacite = capacite_initiale;
    refuge->nb_animaux = 0;

    return refuge;
}

void refuge_liberer(Refuge* refuge) {
    free(refuge->animaux);
    refuge->animaux = NULL;
    free(refuge);
}

void refuge_afficher(const Refuge* refuge) {
    printf("Nombre d'animaux: %d / %d\n",
        refuge->nb_animaux, refuge->capacite);
    printf("*** Liste des animaux: ***\n");
    for (int i=0; i<refuge->nb_animaux; i++) {
        animal_afficher(refuge->animaux[i]);
    }
}

int refuge_ajouter(Refuge* refuge, const Animal* animal) {
    /*
     *Ajoute l'animal à la liste des animaux du refuge
     *Si la capacité ne le permet pas, augmenter la taile du tableau
     *d'un incrément de 10.
     *La fonction retourne une valeur vraie si l'ajout a bien fonctionné;
     *faux sinon (si le realloc n'a pas marché).
     */
}