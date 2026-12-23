/* Module Interface - Responsable : Sacha Leroy Konstantinow */
#include <stdio.h>
#include "interface.h"

void afficher_menu(void)
{
    printf("\n=== Distributeur de boissons ===\n");
    printf("1. Cappuccino  0,80 EUR\n");
    printf("2. Expresso    0,70 EUR\n");
    printf("3. Chocolat    1,20 EUR\n");
    printf("4. The citron  1,10 EUR\n");
    printf("5. Potage      1,80 EUR\n");
    printf("8. Etat de la caisse\n");
    printf("9. Menu proprietaire\n");
    printf("Votre choix : ");
}

int lire_choix(void)
{
    int choix;

    while (scanf("%d", &choix) != 1)
    {
        while (getchar() != '\n')
        {
            /* on vide ce que l'utilisateur a tapé */
        }
        printf("Saisie invalide, entre un nombre : ");
    }
    return choix;
}

void traiter_choix(int choix)
{
    switch (choix)
    {
        case 1:
            printf("Cappuccino\n");
            break;
        case 2:
            printf("Expresso\n");
            break;
        case 3:
            printf("Chocolat\n");
            break;
        case 4:
            printf("The citron\n");
            break;
        case 5:
            printf("Potage\n");
            break;
        case 8:
            printf("Etat de la caisse\n");
            break;
        case 9:
            printf("Menu proprietaire\n");
            break;
        default:
            printf("Choix invalide\n");
            break;
    }
}
