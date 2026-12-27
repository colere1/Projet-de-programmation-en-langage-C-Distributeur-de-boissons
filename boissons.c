
#include <stdio.h>
#include "boissons.h"

void initialiserBoissons(Boisson boissons[]) {
    boissons[0] = (Boisson){"Cappuccino", 80, 10};
    boissons[1] = (Boisson){"Expresso", 70, 10};
    boissons[2] = (Boisson){"Chocolat", 120, 10};
    boissons[3] = (Boisson){"The citron", 110, 10};
    boissons[4] = (Boisson){"Potage", 180, 10};
}

void afficherBoissons(Boisson boissons[]) {
    printf("\n--- MENU DES BOISSONS ---\n");

    for (int i = 0; i < NB_BOISSONS; i++) {
        printf("%d. %s - %d.%02d euros - Stock : %d\n",
               i + 1,
               boissons[i].nom,
               boissons[i].prix / 100,
               boissons[i].prix % 100,
               boissons[i].stock);
    }
}

int acheterBoisson(Boisson boissons[], int choix) {
    if (choix < 1 || choix > NB_BOISSONS) {
        return 0;
    }

    if (boissons[choix - 1].stock <= 0) {
        return 0;
    }

    boissons[choix - 1].stock--;

    return boissons[choix - 1].prix;
}

void approvisionnerBoisson(Boisson boissons[], int choix, int quantite) {
    if (choix < 1 || choix > NB_BOISSONS || quantite <= 0) {
        return;
    }

    boissons[choix - 1].stock += quantite;
}
 
