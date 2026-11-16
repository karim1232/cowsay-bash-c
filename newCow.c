#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <errno.h>





// Définition de constantes pour les longueurs maximales des options et des chaînes de caractères
#define MAX_OPTION_LENGTH 3
#define MAX_STRING_LENGTH 3
#define MAX_TAIL_LENGTH 20
#define MAX_TROUPEAU 100




void affiche_vache(char option[], char s[]) {
    // Déclaration et initialisation des variables
    char yeux[MAX_STRING_LENGTH] = "oo";
    char bouche[MAX_STRING_LENGTH] = "";
    char tail[MAX_TAIL_LENGTH] = "\\/\\";
    int q;
    int r;
    long nombre;
    long nombre_de_vaches=1;
    // Pointeur pour la conversion de chaîne en nombre
    char *endptr;

    // Vérification si une option est fournie en ligne de commande
    if (option[0] == '-') {
        // Utilisation de switch pour traiter les différentes options
        switch (option[1]) {
            case 'e':
                strncpy(yeux, s, MAX_STRING_LENGTH - 1); // Copie les deux premiers caractères de l'argument dans yeux 
                break;
            case 'T':
                strncpy(bouche, s, MAX_STRING_LENGTH - 1); // Copie l'argument dans bouche et les deux premiers caractères de l'argument dans bouche
                break;
            case 'b':
                strcpy(yeux, "=="); 
                break;
            case 'd':
                strcpy(yeux, "xx"); 
                strcpy(bouche, "U"); 
                break;
            case 'g':
                strcpy(yeux, "$$"); 
                break;
            case 't':
                strcpy(yeux, "--"); 
                break;
            case 'w':
                strcpy(yeux, "OO"); 
                break;
            case 's':
                strcpy(yeux, "**"); 
                strcpy(bouche, "U");
                break;
            case 'y':
                strcpy(yeux, ".."); 
                break;
            case 'L':
                // Conversion de la chaîne de caractères en nombre long
                nombre = strtol(s, &endptr, 10);
                // Vérification des erreurs de conversion ou de dépassement de la longueur maximale de la queue
                if (errno == ERANGE || *endptr != '\0' || nombre <= 0 || nombre >=MAX_TAIL_LENGTH / 2) {
                    fprintf(stderr, "Erreur : %s n'est pas un nombre valide ou dépasse la longueur maximale de la queue.\n", s);
                    exit(1);
                }
                // Construction de la queue en fonction du nombre fourni
                for (int i = 0; i < nombre; i++) {
                    strcat(tail, "/\\");
                }
                break;
	    case 'n': // L'option de troupeau de vaches
                nombre_de_vaches = strtol(s, &endptr, 10);
                if (errno == ERANGE || *endptr != '\0' || nombre_de_vaches <= 0 || nombre_de_vaches > MAX_TROUPEAU - 1) {
                    fprintf(stderr, "Erreur : %s n'est pas un nombre valide ou dépasse la longueur maximale de la queue.\n", s);
                    exit(1);
                }
		break;
            default:
                // Option non valide fournie, affichage de l'erreur et sortie du programme
                fprintf(stderr, "Options valides : -b, -d, -g, -t, -w,-L, -n, -e, -T, -s, -y\n");
                exit(1);
        }
    }

    // Affichage de la vache 
    if (strcmp(bouche, "") == 0) {
	q=nombre_de_vaches / 5; // Quotient pour afficher 5 vaches par ligne
	r=nombre_de_vaches % 5; // Reste
	for(int j=0;j<q;j++){ 
		for(int i=0;i<5;i++){
			printf(" \\    ^__^            ");
		}printf("\n");
		for(int i=0;i<5;i++){
        		printf("  \\   (%s)\\_______    ",yeux);
		}printf("\n");
		for(int i=0;i<5;i++){
        		printf("      (__)\\       )%s",tail);
		}printf("\n");
		for(int i=0;i<5;i++){
        		printf("       %s  ||----w |    ",bouche);
		}printf("\n");
		for(int i=0;i<5;i++){
        		printf("         ||     ||    ");
		}printf("\n\n");
	}for(int i=0;i<r;i++){
		printf(" \\    ^__^            ");
        }printf("\n");
        for(int i=0;i<r;i++){  \
	     	printf("  \\   (%s)\\_______    ",yeux);
	}printf("\n");
	for(int i=0;i<r;i++){
		printf("      (__)\\       )%s",tail);
	}printf("\n");
	for(int i=0;i<r;i++){
		printf("       %s  ||----w |    ",bouche);
	}printf("\n");
	for(int i=0;i<r;i++){
		printf("         ||     ||    ");
	}printf("\n");
        

	
    } else if (strlen(bouche) == 1) {
        printf(" \\    ^__^\n"
               "  \\   (%s)\\_______\n"
               "      (__)\\       )%s\n"
               "       %s  ||----w |\n"
               "          ||     ||\n", yeux, tail, bouche);
    } else {
        printf(" \\    ^__^\n"
               "  \\   (%s)\\_______\n"
               "      (__)\\       )%s\n"
               "       %s  ||----w |\n"
               "           ||     ||\n", yeux, tail, bouche);
    }
}


int main(int argc, char* argv[]) {
    // Déclaration et initialisation des variables pour stocker l'option et l'argument
    char option[MAX_OPTION_LENGTH] = "";
    char s[MAX_STRING_LENGTH] = "";

    // Vérification du nombre d'arguments fournis en ligne de commande
    if (argc == 2) {
        
        if (strlen(argv[1]) > MAX_OPTION_LENGTH - 1) {
            fprintf(stderr, "Options valides : -e, -T, -b, -d, -g, -t, -w, -s, -L, -n, -y\n");
            return 1;
        }
        strcpy(option, argv[1]);
    } else if (argc == 3) {
        if (strlen(argv[1]) > MAX_OPTION_LENGTH - 1) {
            fprintf(stderr, "Options valides : -e, -T, -b, -d, -g, -t, -w, -s, -L, -n, -y\n");
            return 1;
        // Vérification des options nécessitant un argument
        } else if (!(strcmp(argv[1], "-e") == 0 || strcmp(argv[1], "-T") == 0 || strcmp(argv[1],"-L")==0 || strcmp(argv[1],"-n")==0)) {
            fprintf(stderr, "Options : -e, -T, -L, -n sont seulement utilisées avec argument mais les autres sans arguments.\n");
            return 1;
        }
        strcpy(option, argv[1]);
        strncpy(s, argv[2], MAX_STRING_LENGTH - 1);
        s[MAX_STRING_LENGTH - 1] = '\0'; // Assure que la chaîne est terminée correctement
    } else if (argc > 3) {
        fprintf(stderr, "Erreur : nombre maximum d'arguments atteint est 1 ou 2 si -e ou -T.\n");
        return 1;
    }

    affiche_vache(option, s);
    return 0;
}

