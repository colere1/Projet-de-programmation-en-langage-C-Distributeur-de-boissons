#ifndef STATS_H
#define STATS_H

#define NB_JOURS 7

void initialiser_statistiques(void);
void enregistrer_vente(int jour, int boisson);
void afficher_statistiques(int jour);
void afficher_bilan_semaine(void);

#endif
