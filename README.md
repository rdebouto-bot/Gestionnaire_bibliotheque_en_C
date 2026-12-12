# Gestionnaire de bibliothèque en C

Programme en C qui gère une bibliothèque depuis la ligne de commande :
livres, membres, emprunts et pénalités de retard.

Projet réalisé pendant ma formation Big Data & IA à l'IMeN.

## Fonctionnalités

Le programme affiche un menu avec les actions suivantes :

- **Livres** : ajouter, afficher, rechercher, supprimer
- **Membres** : ajouter, afficher, supprimer
- **Emprunts** : emprunter un livre, retourner un livre, afficher les emprunts
- **Pénalités** : enregistrer une pénalité, afficher les pénalités

## Aperçu du menu

```
===== GESTIONNAIRE DE BIBLIOTHEQUE =====
 1. Ajouter un livre
 2. Afficher les livres
 3. Rechercher un livre
 4. Supprimer un livre
 5. Ajouter un membre
 6. Afficher les membres
 7. Supprimer un membre
 8. Emprunter un livre
 9. Retourner un livre
10. Afficher les emprunts
11. Enregistrer une penalite
12. Afficher les penalites
 0. Quitter
```

## Compiler et lancer

Avec Code::Blocks : ouvrir `Gestionnaire_bibliotheque_en_C.cbp`
puis appuyer sur F9.

Avec make : `make`

## Organisation du code

| Fichier | Rôle |
|---|---|
| `main.c` | Programme principal et menu |
| `livre.c`, `livres.c` | Gestion des livres |
| `membre.c`, `membres.c` | Gestion des membres |
| `emprunt.c`, `emprunts.c` | Gestion des emprunts |
| `penalite.c`, `penalites.c` | Gestion des pénalités |
| `recherche.c`, `suppression.c`, `affichage.c`, `lire.c` | Recherche, suppression, affichage, saisie |
| `ft_*.c` | Fonctions recodées (strlen, strcpy, strcmp, atoi, putstr...) |
| `bibliotheque.h` | Structures et déclarations des fonctions |

## Ce que j'ai appris

- Organiser un projet C en plusieurs fichiers
- Utiliser des structures (`struct`)
- Recoder des fonctions de la bibliothèque standard
- Compiler avec un Makefile
