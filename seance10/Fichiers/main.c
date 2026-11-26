#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE* mon_fichier = NULL;

    mon_fichier = fopen("../mon_fichier.txt", "r");
    if (mon_fichier == NULL) {
        printf("Erreur d'ouverture.\n");
        exit(EXIT_FAILURE);
    }

    // printf("%c", fgetc(mon_fichier));
    // printf("%c", fgetc(mon_fichier));
    //Lecture avec fgetc
    // int c;
    // while ((c = fgetc(mon_fichier)) != EOF) {
    //     printf("%c", c);
    // }

    //lecture avec fgets
    char chaine[1000];
    while (fgets(chaine, 1000, mon_fichier) != NULL) {
        printf("%s", chaine);
    }

    fclose(mon_fichier);
    mon_fichier = NULL;



    FILE* datafile = fopen("../data.txt", "r");
    if (datafile == NULL) {
        printf("Erreur d'ouverture.\n");
        exit(EXIT_FAILURE);
    }
    double min, moyenne, max;
    char ville[100];
    char pays[100];
    if (fscanf(datafile, "%[^,],%[^,],%lf,%lf,%lf", ville, pays, &min, &moyenne, &max) != 5) {
        printf("Format incorrect\n");
    }

    printf("Valeurs lues: %s (%s) %lf %lf %lf\n", ville, pays, min, moyenne, max);

    fclose(datafile);

    FILE* copie_dataset = fopen("../copie_data.csv", "w");
    if (copie_dataset == NULL) {
        printf("Erreur d'ouverture.\n");
        exit(EXIT_FAILURE);
    }

    fprintf(copie_dataset,"%s,%s,%.2lf,%.2lf,%.2lf\n", ville, pays, min, moyenne, max);

    fclose(copie_dataset);




    return 0;
}
