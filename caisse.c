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



    return 1;
}

Envoyé à partir de Outlook pour iOS
