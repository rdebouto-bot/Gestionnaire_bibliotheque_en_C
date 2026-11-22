#include "bibliotheque.h"

int trouver_livre(Livre livres[], int nombre_livres, int id)
{
    int i;

    i = 0;
    while (i < nombre_livres)
    {
        if (livres[i].actif == 1 && livres[i].id == id)
            return (i);
        i++;
    }
    return (-1);
}

static void afficher_un_livre(Livre *livre)
{
    ft_putstr("[");
    ft_putnbr(livre->id);
    ft_putstr("] ");
    ft_putstr(livre->titre);
    ft_putstr(" - ");
    ft_putstr(livre->auteur);
    ft_putstr(" (");
    ft_putnbr(livre->annee);
    ft_putstr(") : ");
    if (livre->disponible == 1)
        ft_putstr("disponible\n");
    else
        ft_putstr("emprunte\n");
}

void ajouter_livre(Livre livres[], int *nombre_livres)
{
    Livre *livre;

    if (*nombre_livres >= MAX_LIVRES)
    {
        ft_putstr("Erreur : la bibliotheque est pleine.\n");
        return ;
    }
    livre = &livres[*nombre_livres];
    livre->id = *nombre_livres + 1;
    ft_putstr("Titre : ");
    lire_ligne(livre->titre, 100);
    ft_putstr("Auteur : ");
    lire_ligne(livre->auteur, 100);
    ft_putstr("Annee : ");
    livre->annee = lire_entier();
    livre->disponible = 1;
    livre->actif = 1;
    (*nombre_livres)++;
    ft_putstr("Livre ajoute avec l'id ");
    ft_putnbr(livre->id);
    ft_putstr(".\n");
}

void afficher_livres(Livre livres[], int nombre_livres)
{
    int i;
    int trouve;

    i = 0;
    trouve = 0;
    while (i < nombre_livres)
    {
        if (livres[i].actif == 1)
        {
            afficher_un_livre(&livres[i]);
            trouve = 1;
        }
        i++;
    }
    if (trouve == 0)
        ft_putstr("Aucun livre dans la bibliotheque.\n");
}

void rechercher_livre(Livre livres[], int nombre_livres)
{
    char titre[100];
    int i;
    int trouve;

    ft_putstr("Titre a rechercher : ");
    lire_ligne(titre, 100);
    i = 0;
    trouve = 0;
    while (i < nombre_livres)
    {
        if (livres[i].actif == 1 && ft_strcmp(livres[i].titre, titre) == 0)
        {
            afficher_un_livre(&livres[i]);
            trouve = 1;
        }
        i++;
    }
    if (trouve == 0)
        ft_putstr("Aucun livre trouve avec ce titre.\n");
}

void supprimer_livre(Livre livres[], int nombre_livres)
{
    int id;
    int index;

    ft_putstr("Id du livre a supprimer : ");
    id = lire_entier();
    index = trouver_livre(livres, nombre_livres, id);
    if (index < 0)
    {
        ft_putstr("Erreur : livre introuvable.\n");
        return ;
    }
    if (livres[index].disponible == 0)
    {
        ft_putstr("Erreur : ce livre est actuellement emprunte.\n");
        return ;
    }
    livres[index].actif = 0;
    ft_putstr("Livre supprime.\n");
}
