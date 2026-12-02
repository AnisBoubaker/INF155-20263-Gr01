//
// Created by Anis Boubaker on 2026-11-25.
//

#include "refuge.h"

#define INCREMENT_AGRANDISSEMENT 10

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
    for (int i=0; i<refuge->nb_animaux; i++) {
        animal_liberer(refuge->animaux[i]);
    }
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

/*
 *Ajoute l'animal à la liste des animaux du refuge
 *Si la capacité ne le permet pas, augmenter la taile du tableau
 *d'un incrément de 10.
 *La fonction retourne une valeur vraie si l'ajout a bien fonctionné;
 *faux sinon (si le realloc n'a pas marché).
 */
int refuge_ajouter(Refuge* refuge, const Animal* animal) {
    if (refuge==NULL || animal==NULL) {
        return 0;
    }
    if (refuge->nb_animaux>=refuge->capacite) {
        //Agrandir le tableau d'animaux
        Animal** adresse_tmp = NULL;
        adresse_tmp = (Animal**)realloc(
            refuge->animaux,
            (refuge->capacite+INCREMENT_AGRANDISSEMENT)*sizeof(Animal*)
            );
        if (adresse_tmp == NULL) {
            return 0;
        }
        refuge->animaux = adresse_tmp;
        refuge->capacite += INCREMENT_AGRANDISSEMENT;
    }
    refuge->animaux[ refuge->nb_animaux ] = (Animal*)animal;
    refuge->nb_animaux++;
    return 1;
}

int refuge_sauvegarder(const Refuge* refuge, const char *nom_fichier) {
    if (refuge==NULL || nom_fichier==NULL) {
        return 0;
    }
    FILE* fichier = fopen(nom_fichier, "w");
    if (fichier == NULL) {
        return 0;
    }
    fprintf(fichier, "%d\n", refuge->nb_animaux);
    for (int i=0; i<refuge->nb_animaux; i++) {
        if (! animal_sauvegarder(refuge->animaux[i], fichier) ) {
            fclose(fichier);
            return 0;
        }
    }
    fclose(fichier);
    return 1;
}

Refuge* refuge_ouvrir(const char* nom_fichier) {
    FILE* fichier = fopen(nom_fichier, "r");
    if (fichier == NULL) {
        return NULL;
    }
    int nb_animaux = 0;
    if ( fscanf(fichier, "%d", &nb_animaux) != 1) {
        fclose(fichier);
        return NULL;
    }
    Refuge *refuge = refuge_creer(nb_animaux);
    for (int i=0; i<nb_animaux; i++) {
        Animal* animal_lu = animal_ouvrir(fichier);
        if (animal_lu == NULL) {
            fclose(fichier);
            refuge_liberer(refuge);
            return NULL;
        }
        if (! refuge_ajouter(refuge, animal_lu)) {
            fclose(fichier);
            refuge_liberer(refuge);
            return NULL;
        }
    }
    fclose(fichier);
    return refuge;
}









