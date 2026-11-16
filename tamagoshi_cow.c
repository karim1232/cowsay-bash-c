#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Définition des états possibles de la vache
#define BYEBYE_LIFE 0
#define LIFE_SUCKS 1
#define LIFE_ROCKS 2
#define INIT 5

// Variables globales pour le niveau de fitness et le stock de nourriture
int fitness = INIT;
int stock = INIT;

// Fonction d'affichage du message de bienvenue et des règles du jeu
void bienvenue(void){
    printf("BIENVENUE A TAGAMOSHI VACHE\n");
    printf("Les règles du jeu:\n");
    printf("                   . Il y a trois états pour la vache : life rocks, life sucks et byebye life. Vous devez faire survivre la vache le plus longtemps possible.\n");
    printf("                   . Vous devez nourrir la vache à chaque instant pour qu'elle reste en bonne santé, et cela dépend du niveau de fitness qui varie entre 0 et 10.\n");
    printf("                   . Vous avez trois affichage pour chaque état pour liferocks les yeux sont ($$) et fitness sera entre 4 et 6 pour lifesucks les yeux seront (..)\n");
    printf("                     et fitness sera soit entre 1 et 3 ou bien entre 7 et 9 et finalement pour byebyelife les yeux seront (xx) et fitness sera soit 0 soit 10.\n");
    printf("                   . Si le niveau de fitness atteint 0 ou 10, le jeu se termine.\n");
    printf("                   . Vous commencez le jeu avec fitness=5 et stock=5 (0<=fitness,stock<=10).\n");
    printf("                   . Vous choisissez le lunchfood à partir du stock pour nourrir votre vache.\n");
    printf("                   . La vache recevra une valeur digestion varie entre 0 et -3 qui update votre fitness tel que fitness=(fitness+lunchfood)+digestion\n");
    printf("                   . A chaque instant du jeu vous recevez crop qui varie entre +3 et -3 qui update votre stcok.\n");
}

// Fonction d'affichage de la vache en fonction de son état
void affiche_vache(int etat) {
    switch (etat){
        case LIFE_ROCKS:
            printf("      ^__^\n ");
            printf("     ($$)\\_______ \n");
            printf("      (__)\\       )\\/\\\n");
            printf("          ||----w |\n");
            printf("          ||     ||\n");
            break;
        case LIFE_SUCKS:
            printf("      ^__^\n ");
            printf("     (..)\\_______ \n");
            printf("      (__)\\       )\\/\\\n");
            printf("          ||----w |\n");
            printf("          ||     ||\n");
            break;
        case BYEBYE_LIFE:
            printf("      ^__^\n ");
            printf("     (xx)\\_______ \n");
            printf("      (__)\\       )\\/\\\n");
            printf("       U  ||----w |\n");
            printf("          ||     ||\n");
            break;
    }
}

// Fonction de mise à jour du stock de nourriture
int stock_update(int stock, int lunchfood){
    int crop;
    int stock_init=stock;

    do {
        crop = (rand() % 7) - 3; // Génère un nombre aléatoire entre -3 et +3 pour représenter la variation du stock
        stock = (stock_init - lunchfood) + crop; // Met à jour le stock de nourriture
    } while (stock < 0 || stock > 10); // Assure que le stock reste dans les limites (0 <= stock <= 10)
    
    return stock;
}

// Fonction de mise à jour du niveau de fitness
int fitness_update(int fitness, int lunchfood){
    int digestion;
    digestion = -(rand() % 4); // Génère un nombre aléatoire entre -3 et 0 pour représenter la digestion
    fitness = (fitness + lunchfood) + digestion; // Met à jour le niveau de fitness

    return fitness;
}

// Fonction de transition d'état en fonction du niveau de fitness
int transition(int etat, int fitness){
    if (fitness >= 4 && fitness <= 6){
        etat = LIFE_ROCKS;
    } else if (fitness <= 0 || fitness >= 10){
        etat = BYEBYE_LIFE;
    } else {
        etat = LIFE_SUCKS;
    }
    return etat;
}

// Fonction de vérification du lunchfood saisi par l'utilisateur
int verification_de_lunchfood(int stock){
    int lunchfood;
    printf("Choisissez lunchfood entre 0 et %d: ", stock);
    scanf("%d", &lunchfood); 
    while (lunchfood > stock || lunchfood < 0){ 
        printf("ERREUR!!, Choisissez lunchfood entre 0 et %d: ", stock);
        scanf("%d", &lunchfood); 
    }
    return lunchfood;
}

int main(void){
    int duree_de_vie = 0;
    int etat_courant = LIFE_ROCKS; // Initialisation de l'état de la vache à "life rocks"
    int etat_suivant;
    int lunchfood = -1; // Initialisation du lunchfood à une valeur impossible pour forcer l'utilisateur à entrer une valeur valide
    time_t t;
    srand((unsigned)time(&t)); // Initialisation du générateur de nombres aléatoires

    bienvenue(); // Affiche le message de bienvenue et les règles du jeu
    affiche_vache(etat_courant); // Affiche la vache dans son état actuel


    // Boucle principale du jeu
    while (etat_courant != BYEBYE_LIFE){
        printf("Votre etat actuel:\n");
        printf("Votre stock actuel: %d\n", stock); // Affiche le stock de nourriture actuel
        lunchfood = verification_de_lunchfood(stock); // Demande à l'utilisateur de choisir le lunchfood
        fitness = fitness_update(fitness, lunchfood); // Met à jour le niveau de fitness en fonction du lunchfood
        stock = stock_update(stock, lunchfood); // Met à jour le stock de nourriture en fonction du lunchfood
        etat_suivant = transition(etat_courant, fitness); // Détermine le nouvel état en fonction du niveau de fitness
        etat_courant = etat_suivant; // Met à jour l'état courant
	affiche_vache(etat_courant); // Affiche la vache dans son état actuel
        duree_de_vie++; // Incrémente la durée de vie de la vache
    }

    // Affiche un message indiquant que la vache est décédée et le score final
    printf("Votre vache est décédée :( \n");
    printf("Votre score est %d\n", duree_de_vie);
    printf("AU REVOIR\n");

    return 0;
}

