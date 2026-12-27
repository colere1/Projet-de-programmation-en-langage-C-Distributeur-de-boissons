#ifndef STATS_H
#define STATS_H

#define NB_JOURS 7
#define NB_BOISSONS 5

/* Initialiser les statistiques */
void initialiser_statistiques(void);

/* Enregistrer une vente */
void enregistrer_vente(int jour, int boisson);

/* Afficher les statistiques */
void afficher_statistiques(int jour);

/* Afficher le bilan de la semaine */
void afficher_bilan_semaine(void);

#endif
