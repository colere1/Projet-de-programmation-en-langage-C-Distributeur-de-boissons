#ifndef CAISSE_H
#define CAISSE_H

/* Module Caisse */

int initialiser_caisse(int caisse[]);
void afficher_caisse(const int caisse[]);
int calculer_monnaie(const int disponible[], int montant, int rendu[]);

#endif
