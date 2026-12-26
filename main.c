#include <stdio.h>
#include "interface.h"
#include "caisse.h"
#include "boissons.h"
#include "stats.h"

int main(void)
{
  int choix;

  afficher_menu();
  choix = lire_choix();
  traiter_choix(choix);
  return 0;
    }
