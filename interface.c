/* Module Interface - Responsable : Sacha Leroy Konstantinow */
#include <stdio.h>
#include "interface.h"
#include "caisse.h"

void afficher_menu(void)
{
    printf("\n=== Distributeur de boissons ===\n");
    printf("1. Cappuccino  0,80 EUR\n");
    printf("2. Expresso    0,70 EUR\n");
    printf("3. Chocolat    1,20 EUR\n");
    printf("4. The citron  1,10 EUR\n");
    printf("5. Potage      1,80 EUR\n");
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
int demander_piece(void)
{
  int choix;
  printf("Piece : 1=2EUR 2=1EUR 3=0,50 4=0,20 5=0,10 6=0,05 0=annuler : ");
  choix = lire_choix();
switch (choix)
{
    case 1: return 200;
    case 2: return 100;
    case 3: return 50;
    case 4: return 20;
    case 5: return 10;
    case 6: return 5;
    case 0: return 0;
    default: return -1;
  }
}
int definir_code(void)
{
    printf("Choisissez le code proprietaire (chiffres) : ");
    return lire_choix();
}

int verifier_code(int code)
{
    printf("Code proprietaire : ");
    if (lire_choix() == code)
        return 1;
    printf("Code incorrect\n");
    return 0;
}

/* renvoie 1 pour arreter la machine */
int menu_proprietaire(int caisse[])
{
    int choix, i;
    int ajout[6];

    do
    {
        printf("\n1. Approvisionner la caisse\n");
        printf("2. Cloturer la journee\n");
        printf("3. Arreter la machine\n");
        printf("0. Retour\n");
        printf("Votre choix : ");
        choix = lire_choix();

        if (choix == 1)
        {
            printf("Pieces a ajouter\n");
            if (initialiser_caisse(ajout))
            {
                for (i = 0; i < 6; i++)
                    if (ajout[i] > 0)
                        caisse[i] = caisse[i] + ajout[i];
            }
        }
        else if (choix == 2)
            printf("Bilan pas encore disponible\n");
        else if (choix == 3)
            return 1;
        else if (choix != 0)
            printf("Choix invalide\n");
    } while (choix != 0);

    return 0;
}
    
    
        


  
