#include "bibliotheque.h"

void enregistrer_penalite(
    Membre membres[],
    int nombre_membres,
    Emprunt emprunts[],
    int nombre_emprunts,
    Penalite penalites[],
    int *nombre_penalites
)
{
    int id_membre;
    int id_emprunt;
    int i;
    Penalite *penalite;

    if (*nombre_penalites >= MAX_PENALITES)
    {
        ft_putstr("Erreur : nombre maximal de penalites atteint.\n");
        return ;
    }
    ft_putstr("Id du membre : ");
    id_membre = lire_entier();
    if (trouver_membre(membres, nombre_membres, id_membre) < 0)
    {
        ft_putstr("Erreur : membre introuvable.\n");
        return ;
    }
    ft_putstr("Id de l'emprunt concerne : ");
    id_emprunt = lire_entier();
    i = 0;
    while (i < nombre_emprunts && !(emprunts[i].id == id_emprunt
            && emprunts[i].id_membre == id_membre))
        i++;
    if (i == nombre_emprunts)
    {
        ft_putstr("Erreur : emprunt introuvable pour ce membre.\n");
        return ;
    }
    penalite = &penalites[*nombre_penalites];
    penalite->id = *nombre_penalites + 1;
    penalite->id_membre = id_membre;
    penalite->id_emprunt = id_emprunt;
    ft_putstr("Motif : ");
    lire_ligne(penalite->motif, 100);
    ft_putstr("Montant : ");
    penalite->montant = lire_entier();
    penalite->payee = 0;
    penalite->actif = 1;
    (*nombre_penalites)++;
    ft_putstr("Penalite enregistree.\n");
}

void afficher_penalites(
    Penalite penalites[],
    int nombre_penalites
)
{
    int i;

    if (nombre_penalites == 0)
        ft_putstr("Aucune penalite enregistree.\n");
    i = 0;
    while (i < nombre_penalites)
    {
        ft_putstr("[");
        ft_putnbr(penalites[i].id);
        ft_putstr("] membre ");
        ft_putnbr(penalites[i].id_membre);
        ft_putstr(", emprunt ");
        ft_putnbr(penalites[i].id_emprunt);
        ft_putstr(", ");
        ft_putstr(penalites[i].motif);
        ft_putstr(", montant ");
        ft_putnbr(penalites[i].montant);
        if (penalites[i].payee == 1)
            ft_putstr(" : payee\n");
        else
            ft_putstr(" : non payee\n");
        i++;
    }
}
