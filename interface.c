/* Module Interface - Responsable : Sacha Leroy Konstantinow */
#include <stdio.h>
#include "interface.h"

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
  printf("Piece : 1=2EUR 2=1EUR 3=0,50 4=0,20 5=0,10 6=O,05 0=annuler : ");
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
int payer_boisson(int prix)
{
  int total = 0;
  int piece;
  while (total < prix)
  {
      printf("Reste a payer : %d centimes\n", prix - total);
    piece = demander_piece();
    if (piece == 0)
    {
      return total;  // Le client annule //
    }
    if (piece ==-1){
        printf("Piece invalide\n");
    }
    else{
    total = total + piece;
    }
  }
    return total;
}
    
    
    
        


  
