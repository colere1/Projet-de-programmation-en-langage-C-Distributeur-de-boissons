# Projet-de-programmation-en-langage-C-Distributeur-de-boissons
Projet de programmation en langage C – Distributeur de boissons
1. Présentation du projet

Le projet consiste à développer un distributeur automatique de boissons en langage C.

Le programme permettra à un utilisateur de consulter les boissons disponibles, de sélectionner un produit, d'effectuer un paiement et de récupérer sa boisson.

Il devra également gérer les stocks, les ventes et les statistiques, tout en prenant en compte les erreurs de saisie de l'utilisateur.

2. Membres du groupe et rôles

Notre groupe est composé de quatre membres :

Membre	Rôle	Branche GitHub
Sacha	Interface et gestion des saisies utilisateur	  module-interface

Mathieu	Gestion de la caisse et des paiements         module-caisse

Mattheo	Gestion des boissons et des stocks            module-boissons

Yvann	Gestion des statistiques	                      module-stats

Responsable des envois : Sacha

3. Organisation des modules

Le projet est divisé en quatre modules.

3.1 Module Interface – Sacha

- Gestion du menu principal.
- Affichage des différentes options.
- Interaction avec l'utilisateur.
- Vérification des saisies utilisateur.
- Gestion des entrées invalides (lettres, choix inexistants, saisies vides).
- Affichage de messages d'erreur et demande d'une nouvelle saisie.

3.2 Module Caisse – Mathieu

- Gestion des paiements.
- Vérification des sommes reçues.
- Calcul de la monnaie à rendre.
- Validation des transactions.
  
3.3 Module Boissons – Mattheo

- Gestion des boissons disponibles.
- Gestion des prix.
- Vérification des stocks.
- Mise à jour des quantités après une vente.
  
3.4 Module Statistiques – Yvann

- Enregistrement des ventes.
- Calcul du nombre de boissons vendues.
- Calcul du montant total des ventes.
- Affichage des statistiques.
  
4. Planning et échéances du projet
   
Date	Travail prévu
16/12/2026 – 23h59	Déclaration de l'équipe et du responsable des envois.

18/12/2026 – 23h59	Jalon 1 : dépôt GitHub public, README, quatre fichiers .h, Issues et fichier contenant l'adresse du dépôt.

24/12/2026	Réunion de groupe et séance de programmation.

27/12/2026 – 23h59	Jalon 2 : version étiquetée, compilable et permettant une vente complète.

30/12/2026	Conférence de groupe et suivi de l'avancement.

03/01/2027 – 23h59	Rendu final : dernière version étiquetée, archive du code, rapport et diaporama.

04/01/2027	Échéance complémentaire à confirmer auprès de l'enseignant.
Rentrée	Soutenance, date à confirmer.

6. Organisation GitHub

Le projet est organisé autour de cinq branches :

main : branche principale du projet.
module-interface : développement du module Interface par Sacha.
module-caisse : développement du module Caisse par Mathieu.
module-boissons : développement du module Boissons par Mattheo.
module-stats : développement du module Statistiques par Yvann.

Chaque membre travaille sur sa branche. Les modifications seront ensuite intégrées dans la branche principale après vérification.

6. Fichiers d'en-tête

Les quatre fichiers d'en-tête du projet sont :

- interface.h
- caisse.h
- boissons.h
- stats.h

Chaque fichier contient les déclarations des fonctions nécessaires au fonctionnement de son module.

7. Gestion des tâches

Les tâches sont réparties entre les quatre membres et suivies grâce aux GitHub Issues.

Chaque membre est responsable des tâches liées à son module. Les Issues permettent de suivre l'avancement du travail et de vérifier les fonctionnalités restant à développer.

8. Objectif final

L'objectif est de réaliser un distributeur automatique de boissons fonctionnel en langage C.

Le programme devra permettre :

De sélectionner une boisson.
De gérer les stocks et les prix.
D'effectuer des paiements.
De rendre la monnaie.
D'enregistrer et consulter les statistiques.
De gérer les erreurs de saisie de l'utilisateur sans provoquer de dysfonctionnement.

9. Utilisation de l'intelligence artificielle

Dans le cadre de ce projet, nous avons utilisé une intelligence artificielle comme outil d'assistance pour nous aider dans l'organisation et la préparation du travail.

Son utilisation nous a notamment permis de :

- Nous aider à rédiger et organiser le README.
- Obtenir des explications sur l'utilisation de GitHub et la gestion du dépôt.
- Obtenir des informations et des conseils pour la préparation du développement en langage C.

L'intelligence artificielle a été utilisée comme un outil d'aide et non comme un remplacement de notre travail. Les membres du groupe restent responsables du code, des choix techniques, des tests et du résultat final du projet.

Compte rendu de réunion du 24/12/2026

Projet : Distributeur automatique de boissons en langage C
Date : 24 décembre 2026
Objet : Réunion de groupe et séance de programmation.

1. Membres du groupe et répartition du travail

Sacha Leroy Konstantinow : Module Interface

Gestion du menu principal.
Affichage des boissons et des différentes options.
Vérification des saisies de l'utilisateur.
Développement de l'interface de paiement.

Compte rendu du travail réalisé :

Création de l'interface principale avec l'affichage de toutes les boissons disponibles et leurs prix.
Ajout d'un accès au menu administrateur.
Mise en place de la sélection des boissons à l'aide d'une boucle while et de l'instruction break.
Début du développement de la demande de mot de passe pour accéder au menu administrateur.
Gestion des erreurs de saisie : si l'utilisateur entre une lettre ou un numéro incorrect, le programme affiche un message d'erreur et lui demande de saisir à nouveau un numéro valide.
Mathieu : Module Caisse

Gestion des paiements.
Vérification des sommes reçues.
Calcul de la monnaie à rendre.
Validation des transactions.

Compte rendu du travail réalisé :

....................................................................................

....................................................................................

....................................................................................

Mattheo : Module Boissons

Gestion des boissons disponibles et des prix.
Vérification des stocks.
Mise à jour des quantités après une vente.

Compte rendu du travail réalisé :

....................................................................................

....................................................................................

....................................................................................

Yvann : Module Statistiques

Enregistrement des ventes.
Calcul du nombre de boissons vendues.
Calcul du montant total des ventes.
Affichage des statistiques.


Compte rendu de réunion du 27/12/2026

Projet : Distributeur automatique de boissons en langage C
Date : 24 décembre 2026
Objet : Réunion de groupe et séance de programmation.

1. Membres du groupe et répartition du travail

Sacha Leroy Konstantinow : Module Interface
Compte rendu du travail réalisé :

J’ai modifié mon code afin de le rendre compatible avec celui de Matien, notamment au niveau de la gestion des ventes, du calcul des prix et du remboursement de la monnaie. J’ai également ajouté une fonctionnalité permettant à l’utilisateur de quitter le distributeur à tout moment.

De plus, j’ai réorganisé la fonction main() afin d’éviter les conflits entre les différentes parties de notre code et de faciliter l’intégration des modules développés par chaque membre du groupe. Ces modifications permettent d’améliorer le fonctionnement général du distributeur et d’assurer une meilleure coordination entre nos programmes.
Mathieu : Module Caisse


Compte rendu du travail réalisé :

J'ai développé le module Caisse du distributeur de boissons en langage C. J'ai créé les fonctions permettant d'initialiser le fond de caisse, d'afficher les pièces disponibles, de gérer les paiements, de calculer le rendu de monnaie et de rembourser le client si nécessaire. J'ai également participé à l'intégration de mon module dans le programme principal et vérifié son fonctionnement en réalisant une vente avec rendu de monnaie sur GitHub Codespaces.

Mattheo : Module Boissons

Gestion des boissons disponibles et des prix.
Vérification des stocks.
Mise à jour des quantités après une vente.

Compte rendu du travail réalisé :

....................................................................................

....................................................................................

....................................................................................

Yvann : Module Statistiques

Enregistrement des ventes.
Calcul du nombre de boissons vendues.
Calcul du montant total des ventes.
Affichage des statistiques.

Compte rendu du travail réalisé :

....................................................................................

....................................................................................

....................................................................................

