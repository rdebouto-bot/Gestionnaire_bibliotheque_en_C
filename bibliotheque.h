#ifndef BIBLIOTHEQUE_H
# define BIBLIOTHEQUE_H

# include <unistd.h>

/* Capacite maximale de la bibliotheque */

# define MAX_LIVRES 100
# define MAX_MEMBRES 50
# define MAX_EMPRUNTS 200
# define MAX_PENALITES 200

/* Structure d'un livre */

typedef struct
{
    int id;
    char titre[100];
    char auteur[100];
    int annee;
    int disponible;
    int actif;
} Livre;

/* Structure d'un membre */

typedef struct
{
    int id;
    char nom[100];
    char prenom[100];
    char telephone[20];
    int actif;
} Membre;

/* Structure d'un emprunt  */

typedef struct
{
    int id;
    int id_livre;
    int id_membre;
    char date_emprunt[11];
    char date_retour[11];
    int actif;
} Emprunt;

/* Structure d'une penalite */

typedef struct
{
    int id;
    int id_membre;
    int id_emprunt;
    char motif[100];
    int montant;
    int payee;
    int actif;
} Penalite;

/* Fonctions utilitaires */

void ft_putchar(char c);
void ft_putstr(char *str);
void ft_putnbr(int n);
int ft_strlen(char *str);
int ft_strcmp(char *s1, char *s2);
char *ft_strcpy(char *dest, char *src);
int ft_atoi(char *str);

/* Fonctions de lecture (clavier) */

int lire_ligne(char *buffer, int taille);
int lire_entier(void);

/* Fonctions d'affichage */

void afficher_menu(void);

/* Fonctions de gestion des livres */

void ajouter_livre(Livre livres[], int *nombre_livres);
void afficher_livres(Livre livres[], int nombre_livres);
void rechercher_livre(Livre livres[], int nombre_livres);
void supprimer_livre(Livre livres[], int nombre_livres);
int trouver_livre(Livre livres[], int nombre_livres, int id);

/* Fonctions de gestion des membres */

void ajouter_membre(Membre membres[], int *nombre_membres);
void afficher_membres(Membre membres[], int nombre_membres);
void supprimer_membre(Membre membres[], int nombre_membres);
int trouver_membre(Membre membres[], int nombre_membres, int id);

/* Fonctions de gestion des emprunts */

void emprunter_livre(
    Livre livres[],
    int nombre_livres,
    Membre membres[],
    int nombre_membres,
    Emprunt emprunts[],
    int *nombre_emprunts
);

void retourner_livre(
    Livre livres[],
    int nombre_livres,
    Emprunt emprunts[],
    int nombre_emprunts
);

void afficher_emprunts(
    Emprunt emprunts[],
    int nombre_emprunts
);

/* Fonctions de gestion des penalites */

void enregistrer_penalite(
    Membre membres[],
    int nombre_membres,
    Emprunt emprunts[],
    int nombre_emprunts,
    Penalite penalites[],
    int *nombre_penalites
);

void afficher_penalites(
    Penalite penalites[],
    int nombre_penalites
);

#endif
