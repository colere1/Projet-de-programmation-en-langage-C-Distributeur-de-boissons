
#ifndef BOISSONS_H
#define BOISSONS_H

#define NB_BOISSONS 5

typedef struct {
    char nom[20];
    int prix;
    int stock;
} Boisson;

void initialiserBoissons(Boisson boissons[]);
void afficherBoissons(Boisson boissons[]);
int acheterBoisson(Boisson boissons[], int choix);
void approvisionnerBoisson(Boisson boissons[], int choix, int quantite);

#endif

