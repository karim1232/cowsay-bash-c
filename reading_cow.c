#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

// Fonction pour effacer l'écran
void update() {
    printf("\033[H\033[J");
}

int main(int argc, char *argv[]) {
    // Vérifie si un fichier est fourni en argument
    if (argc < 2) {
        fprintf(stderr, "Usage : %s <file>\n", argv[0]);
        return 1;
    }

    FILE *f;
    char c;
    char texte[128] = "";
    char ligne[128] = "";
    char separateur[128] = "";
    strcat(separateur, "-");

    // Ouvre le fichier en mode lecture
    f = fopen(argv[1], "r");
    if (f == NULL) {
        perror(argv[1]);
        exit(1);
    }

    
    while (fscanf(f, "%c", &c) != EOF) {
        // Ajoute le caractère lu au texte actuel
        strncat(texte, &c, 1);

        
        update();

        
        strcat(ligne, separateur);
        printf("  %s \n", ligne);
        printf("< %s >\n", texte);
        printf("  %s \n", ligne);
        printf("   \\  ^__^\n");
        printf("    \\ (oo)\\_______\n");
        printf("      (__)\\       )\\/\\\n");
        printf("       %c  ||----w |\n", c);
        printf("          ||     ||\n");

      
        sleep(1);

     
        // Efface l'écran pour la prochaine mise à jour
        update();
    }

    // Ferme le fichier
    fclose(f);
    return 0;
}
