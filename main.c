/* Module Interface - Responsable : Sacha Leroy Konstantinow */
#include <stdio.h>
#include "interface.h"
#include "caisse.h"
#include "stats.h"

/* renvoie 1 si la boisson est servie, 0 sinon */
int vendre(int caisse[], int prix)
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
        printf("Boisson servie, monnaie : %d centimes\n", total - prix);
        return 1;
    }

    for (i = 0; i < 6; i++)
        caisse[i] = caisse[i] - recu[i];
    printf("Vente annulee, rembourse : %d centimes\n", total);
    return 0;
}

int main(void)
{
    int prix[] = {80, 70, 120, 110, 180};
    int caisse[6];
    int choix, code, action;
    int jour = 0;
    int arret = 0;

    if (!initialiser_caisse(caisse))
        return 0;
    code = definir_code();
    initialiser_statistiques();

    do
    {
        afficher_menu();
        choix = lire_choix();
        traiter_choix(choix);

        if (choix >= 1 && choix <= 5 && vendre(caisse, prix[choix - 1]))
            enregistrer_vente(jour, choix - 1);
        if (choix == 8 && verifier_code(code))
            afficher_caisse(caisse);
        if (choix == 9 && verifier_code(code))
        {
            action = menu_proprietaire(caisse);
            if (action == 1)
                arret = 1;
            if (action == 2)
            {
                afficher_statistiques(jour);
                afficher_bilan_semaine();
                jour++;
                if (jour == NB_JOURS)
                {
                    initialiser_statistiques();
                    jour = 0;
                    printf("Nouvelle semaine\n");
                }
            }
        }
    } while (!arret);

    return 0;
}
