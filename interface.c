#include <stdio.h>
#include "interface.h"

void afficher_menu(int stock[NB_BOISSONS])
{
    int prix[NB_BOISSONS] = {80, 70, 120, 110, 180}; /* centimes */
    int i;

    printf("\n===== DISTRIBUTEUR =====\n");
    for (i = 0; i < NB_BOISSONS; i++) {
        if (stock[i] > 0) {
            printf("%d. ", i + 1);
            switch (i) {
                case 0: printf("Cappuccino"); break;
                case 1: printf("Expresso"); break;
                case 2: printf("Chocolat"); break;
                case 3: printf("The citron"); break;
                case 4: printf("Potage"); break;
            }
            printf(" : %d,%02d EUR\n", prix[i] / 100, prix[i] % 100);
        }
    }
    printf("8. Etat de la caisse\n");
    printf("9. Menu proprietaire\n");
    printf("Votre choix : ");
}

int lire_entier(void)
{
    int valeur;
    int resultat;
    int c;
    int en_trop = 0;

    resultat = scanf("%d", &valeur);

    /* on vide le reste de la ligne */
    c = getchar();
    while (c != '\n' && c != EOF) {
        en_trop = 1;
        c = getchar();
    }

    if (resultat != 1 || en_trop == 1 || valeur < 0) {
        return -1;
    }
    return valeur;
}

int lire_piece(void)

/// suit apres ///



