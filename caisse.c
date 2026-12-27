#include <stdio.h>
#include "caisse.h"
#include "interface.h"

// Initialisation du fond de caisse
int initialiser_caisse(int caisse[])
{
    int valeurs[6] = {200, 100, 50, 20, 10, 5};

    for (int i = 0; i < 6; i++)
    {
        printf("Nombre de pieces de %d centimes : ",
               valeurs[i]);

        caisse[i] = lire_choix();

        if (caisse[i] == -1)
            return 0;
    }

    return 1;
}

// Affichage de l'etat de la caisse
void afficher_caisse(const int caisse[])
{
    int valeurs[6] = {200, 100, 50, 20, 10, 5};
    int total = 0;

    for (int i = 0; i < 6; i++)
    {
        printf("%d c : %d piece(s)\n",
               valeurs[i], caisse[i]);

        total = total + valeurs[i] * caisse[i];
    }

    printf("Total caisse : %d centimes\n", total);
}

// Calcul de la monnaie a rendre
int calculer_monnaie(const int disponible[],
                     int montant, int rendu[])
{
    int valeurs[6] = {200, 100, 50, 20, 10, 5};

    for (int i = 0; i < 6; i++)
    {
        rendu[i] = 0;

        while (montant >= valeurs[i]
               && rendu[i] < disponible[i])
        {
            montant = montant - valeurs[i];
            rendu[i]++;
        }
    }

    return montant == 0;
}

// Paiement d'une boisson
int payer_boisson(int prix, int caisse[])
{
    int valeurs[6] = {200, 100, 50, 20, 10, 5};
    int paiement[6] = {0};
    int disponible[6];
    int rendu[6];
    int total = 0;

    // Insertion des pieces
    while (total < prix)
    {
        printf("Reste a payer : %d centimes\n",
               prix - total);

        int piece = demander_piece();

        if (piece == 0)
        {
            printf("Remboursement : %d centimes\n", total);
            return 0;
        }

        if (piece == -1)
        {
            printf("Piece invalide\n");
        }
        else
        {
            for (int i = 0; i < 6; i++)
            {
                if (piece == valeurs[i])
                    paiement[i]++;
            }

            total = total + piece;
        }
    }

    // Calcul des pieces disponibles
    for (int i = 0; i < 6; i++)
    {
        disponible[i] = caisse[i] + paiement[i];
    }

    // Verification du rendu de monnaie
    if (!calculer_monnaie(disponible,
                         total - prix, rendu))
    {
        printf("Monnaie impossible\n");
        printf("Remboursement : %d centimes\n", total);
        return 0;
    }

    printf("Monnaie rendue : %d centimes\n",
           total - prix);

    // Mise a jour de la caisse
    for (int i = 0; i < 6; i++)
    {
        caisse[i] = disponible[i] - rendu[i];

        if (rendu[i] > 0)
        {
            printf("%d piece(s) de %d centimes\n",
                   rendu[i], valeurs[i]);
        }
    }

    return 1;
}

Envoyé à partir de Outlook pour iOS
