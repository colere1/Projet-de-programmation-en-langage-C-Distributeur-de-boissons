#ifndef CAISSE_H
#define CAISSE_H

/* Module Caisse */

/* Effectuer le paiement */
int effectuer_paiement(float prix);

/* Calculer la monnaie à rendre */
float calculer_monnaie(float montant_recu, float prix);

#endif
