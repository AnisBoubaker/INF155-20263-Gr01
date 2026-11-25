//
// Created by Anis Boubaker on 2026-11-25.
//
#include "animal.h"

//Fonction constructeur
Animal* animal_creer(int id, const char* nom) {
    Animal *animal = NULL;
    animal = (Animal*)malloc(sizeof(Animal));
    if (animal == NULL) {
        return NULL;
    }
    animal->nom = (char*)malloc(sizeof(char)*(strlen(nom)+1));
    if (animal->nom == NULL) {
        free(animal);
        return NULL;
    }
    animal->id = id;
    strcpy(animal->nom, nom);

    return animal;
}

void animal_liberer(Animal* animal) {
    free(animal->nom);
    animal->nom = NULL;
    free(animal);
    animal = NULL;
}

void animal_afficher(const Animal* animal) {
    printf("[%d] %s (%s), Ne le: %d/%d/%d, %.2lf Kg, %s",
        animal->id,
        animal->nom,
        animal->espece,
        animal->date_naiss.jour, animal->date_naiss.mois, animal->date_naiss.annee,
        animal->poids,
        animal->est_disponible?"Disponible":"Non disponible");
}