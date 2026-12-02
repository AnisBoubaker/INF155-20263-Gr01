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
    printf("[%d] %s (%s), Ne le: %d/%d/%d, %.2lf Kg,",
        animal->id,
        animal->nom,
        animal->espece,
        animal->date_naiss.jour, animal->date_naiss.mois, animal->date_naiss.annee,
        animal->poids);
    switch (animal->est_disponible) {
        case PAS_DISPO: printf("Non disponible");break;
        case DISPO_IMMEDIATE: printf("Diponible");break;
        case DISPO_URGENTE: printf("Disponible en urgence");break;
        case DISPO_2SEMAINES: printf("Disponible dans 2 semaines");break;
        default: printf("Disponibilite indeterminee");
    }
    printf("\n");
}

int animal_sauvegarder(const Animal* animal, FILE* fichier) {
    if (animal==NULL || fichier==NULL) {
        return 0;
    }
    fprintf(fichier, "%d,%s,%s,%d/%d/%d,%.2lf,%d\n",
        animal->id,
        animal->nom,
        animal->espece,
        animal->date_naiss.jour,
        animal->date_naiss.mois,
        animal->date_naiss.annee,
        animal->poids,
        animal->est_disponible
        );
    return 1;
}

Animal* animal_ouvrir(FILE* fichier) {
    if (fichier==NULL) {
        return NULL;
    }
    //Variables temporaires pour la lecture
    int id,  dispo;
    Date date_naiss;
    double poids;
    char nom[2000];
    char espece[2000];
    int nb_lectures = fscanf(fichier, "%d,%[^,],%[^,],%d/%d/%d,%lf,%d",
        &id,
        nom,
        espece,
        &date_naiss.jour,
        &date_naiss.mois,
        &date_naiss.annee,
        &poids,
        &dispo
        );
    if (nb_lectures!=8) {
        return NULL;
    }
    Animal* animal_lu = animal_creer(id, nom);
    if (animal_lu == NULL) {
        return NULL;
    }
    strcpy(animal_lu->espece, espece);
    animal_lu->date_naiss = date_naiss;
    animal_lu->poids = poids;
    animal_lu->est_disponible = dispo;
    return animal_lu;
}

//Crée un tableau de 12 x 31 de doubles dynamiquement
double** allouer_tableau_nourriture(void) {
    
}

//Libère un tableau 2D dynamique
void liberer_tableau_nourriture(double** tab) {
    
}








