/* Module Interface - Responsable : Sacha Leroy Konstantinow */
#include <stdio.h>
#include "interface.h"
#include "caisse.h"
#include "stats.h"

void vendre(int caisse[], int prix, int boisson)
{
    int valeurs[6] = {200, 100, 50, 20, 10, 5};
    int recu[6] = {0};
    int rendu[6];
    int total = 0, piece, i;

    while (total < prix)
    {
        printf("Reste a payer : %d centimes\n", prix - total);
        piece = demander_piece();
        if (piece == 0)
            break;
        if (piece == -1)
        {
            printf("Piece invalide\n");
            continue;
        }
        for (i = 0; i < 6; i++)
        {
            if (valeurs[i] == piece)
            {
                recu[i]++;
                caisse[i]++;
            }
        }
        total = total + piece;
    }

    if (total >= prix && calculer_monnaie(caisse, total - prix, rendu))
    {
        for (i = 0; i < 6; i++)
            caisse[i] = caisse[i] - rendu[i];
        enregistrer_vente(0, boisson);
        
    }
    else
    {
        for (i = 0; i < 6; i++)
            caisse[i] = caisse[i] - recu[i];
        printf("Vente annulee, rembourse : %d centimes\n", total);
    }
}

int main(void)
{
    initialiser_statistiques();
    int prix[] = {80, 70, 120, 110, 180};
    int caisse[6];
    int choix;

    if (!initialiser_caisse(caisse))
        return 0;

    do
    {
        afficher_menu();
        choix = lire_choix();
        if (choix != 0)
            traiter_choix(choix);
        if (choix >= 1 && choix <= 5)
           vendre(caisse, prix[choix - 1], choix - 1);
        if (choix == 8)
            afficher_caisse(caisse);
    } while (choix != 0);

    return 0;
}
