## Fichiers
interface.h et interface.c

#ifndef INTERFACE_H
#define INTERFACE_H

#define NB_BOISSONS 5

/* Affiche les boissons en stock, leur prix et les choix 8 et 9 */
void afficher_menu(int stock[NB_BOISSONS]);

/* Lit un nombre entier ; renvoie -1 si la saisie est invalide */
int lire_entier(void);
