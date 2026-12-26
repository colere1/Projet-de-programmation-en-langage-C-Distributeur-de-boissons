#include <stdio.h>
#include "interface.h"
#include "caisse.h"
#include "boissons.h"
#include "stats.h"
int payer_boisson(int prix);
int main(void)
{
	int prix[] = {80, 70, 120, 110, 180};
	int choix, total;
	
	afficher_menu();
	choix = lire_choix();
	traiter_choix(choix);
	
	
	if(choix >=1 && choix <= 5)
	{ 
	total = payer_boisson(prix[choix - 1]);
	if(total >=prix[choix -1])
		printf("Boisson servie, monnaie : %d centime\n" , total - prix[choix -1]);
	else
		printf("Annule , rembourse : %d centimes\n", total);
	}
	return 0;
}
