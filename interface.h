#ifndef INTERFACE_H
#define INTERFACE_H

void afficher_menu(void);
int lire_choix(void);
void traiter_choix(int choix);
int demander_piece(void);
int definir_code(void);
int verifier_code(int code);
int menu_proprietaire(int caisse[]);

#endif
