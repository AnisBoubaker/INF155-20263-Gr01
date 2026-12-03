//
// Created by Anis Boubaker on 2026-11-25.
//

#ifndef REFUGEETAPE2_ANIMAL_H
#define REFUGEETAPE2_ANIMAL_H

#include <stdlib.h>
#include <string.h>
#include <stdio.h>

#define TAILLE_MAX_ESPECE 20
typedef struct date{
    int jour;
    int mois;
    int annee;
} Date;

typedef enum Disponibilite {
    PAS_DISPO,
    DISPO_IMMEDIATE,
    DISPO_URGENTE,
    DISPO_2SEMAINES
} Disponibilite;

typedef struct animal {
    int id;
    char espece[TAILLE_MAX_ESPECE];
    char *nom;
    Date date_naiss;
    double poids;
    Disponibilite est_disponible;
    double **nourriture;
} Animal;

Animal* animal_creer(int id, const char* nom);

void animal_afficher(const Animal* animal);

void animal_liberer(Animal* animal);

int animal_sauvegarder(const Animal* animal, FILE* fichier);

Animal* animal_ouvrir(FILE* fichier);

#endif //REFUGEETAPE2_ANIMAL_H
