#ifndef CAISSE_H
#define CAISSE_H

#define NB_PIECES 6

typedef struct {
    int quantites[NB_PIECES];
} Caisse;

int initialiser_caisse(int caisse[]);
void afficher_caisse(const int caisse[]);
int calculer_monnaie(const int disponible[],
                     int montant, int rendu[]);
int payer_boisson(int prix, int caisse[]);

#endif
