#include "bibliotheque.h"

int trouver_membre(Membre membres[], int nombre_membres, int id)
{
    int i;

    i = 0;
    while (i < nombre_membres)
    {
        if (membres[i].actif == 1 && membres[i].id == id)
            return (i);
        i++;
    }
    return (-1);
}

void ajouter_membre(Membre membres[], int *nombre_membres)
{
    Membre *membre;

    if (*nombre_membres >= MAX_MEMBRES)
    {
        ft_putstr("Erreur : nombre maximal de membres atteint.\n");
        return ;
    }
    membre = &membres[*nombre_membres];
    membre->id = *nombre_membres + 1;
    ft_putstr("Nom : ");
    lire_ligne(membre->nom, 100);
    ft_putstr("Prenom : ");
    lire_ligne(membre->prenom, 100);
    ft_putstr("Telephone : ");
    lire_ligne(membre->telephone, 20);
    membre->actif = 1;
    (*nombre_membres)++;
    ft_putstr("Membre ajoute avec l'id ");
    ft_putnbr(membre->id);
    ft_putstr(".\n");
}

void afficher_membres(Membre membres[], int nombre_membres)
{
    int i;
    int trouve;

    i = 0;
    trouve = 0;
    while (i < nombre_membres)
    {
        if (membres[i].actif == 1)
        {
            ft_putstr("[");
            ft_putnbr(membres[i].id);
            ft_putstr("] ");
            ft_putstr(membres[i].prenom);
            ft_putstr(" ");
            ft_putstr(membres[i].nom);
            ft_putstr(" - ");
            ft_putstr(membres[i].telephone);
            ft_putstr("\n");
            trouve = 1;
        }
        i++;
    }
    if (trouve == 0)
        ft_putstr("Aucun membre enregistre.\n");
}

void supprimer_membre(Membre membres[], int nombre_membres)
{
    int id;
    int index;

    ft_putstr("Id du membre a supprimer : ");
    id = lire_entier();
    index = trouver_membre(membres, nombre_membres, id);
    if (index < 0)
    {
        ft_putstr("Erreur : membre introuvable.\n");
        return ;
    }
    membres[index].actif = 0;
    ft_putstr("Membre supprime.\n");
}
