#ifndef BOISSONS_H
#define BOISSONS_H

/* Module Boissons */

/* Afficher les boissons disponibles */
void afficher_boissons(void);

/* Vérifier la disponibilité d'une boisson */
int verifier_stock(int numero_boisson);

/* Mettre à jour le stock */
void mettre_a_jour_stock(int numero_boisson);

#endif
