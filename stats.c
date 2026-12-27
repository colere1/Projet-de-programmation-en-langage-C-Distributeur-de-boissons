/* Module Statistiques */

#include <stdio.h>
#include "stats.h"

#define NB_BOISSONS 5

/* Prix des boissons en centimes */
static const int prix[NB_BOISSONS] = {80, 70, 120, 110, 180};

/* Noms des boissons */
static const char *noms[NB_BOISSONS] = {
    "Cappuccino",
    "Expresso",
    "Chocolat",
    "The citron",
    "Potage"
};

/* Tableau des ventes : jours x boissons */
static int ventes[NB_JOURS][NB_BOISSONS];

/* Initialiser les statistiques */
void initialiser_statistiques(void)
{
    int i, j;

    for (i = 0; i < NB_JOURS; i++)
    {
        for (j = 0; j < NB_BOISSONS; j++)
        {
            ventes[i][j] = 0;
        }
    }
}

/* Enregistrer une vente */
void enregistrer_vente(int jour, int boisson)
{
    if (jour >= 0 && jour < NB_JOURS &&
        boisson >= 0 && boisson < NB_BOISSONS)
    {
        ventes[jour][boisson]++;
    }
}

/* Afficher les statistiques d'un jour */
void afficher_statistiques(int jour)
{
    int i;
    int total = 0;
    int recette = 0;

    if (jour < 0 || jour >= NB_JOURS)
    {
        printf("Jour invalide.\n");
        return;
    }

    printf("\n=== BILAN DU JOUR %d ===\n", jour + 1);

    for (i = 0; i < NB_BOISSONS; i++)
    {
        printf("%s : %d vendue(s)\n",
               noms[i], ventes[jour][i]);

        total += ventes[jour][i];
        recette += ventes[jour][i] * prix[i];
    }

    printf("Total boissons vendues : %d\n", total);
    printf("Recette du jour : %d centimes\n", recette);
}

/* Afficher le bilan de la semaine */
void afficher_bilan_semaine(void)
{
    int i, j;
    int total = 0;
    int recette = 0;

    printf("\n=== BILAN DE LA SEMAINE ===\n");

    for (i = 0; i < NB_JOURS; i++)
    {
        for (j = 0; j < NB_BOISSONS; j++)
        {
            total += ventes[i][j];
            recette += ventes[i][j] * prix[j];
        }
    }

    printf("Total boissons vendues : %d\n", total);
    printf("Recette totale : %d centimes\n", recette);
}
