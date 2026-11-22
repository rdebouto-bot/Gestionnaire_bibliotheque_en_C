#include "bibliotheque.h"

void emprunter_livre(
    Livre livres[],
    int nombre_livres,
    Membre membres[],
    int nombre_membres,
    Emprunt emprunts[],
    int *nombre_emprunts
)
{
    int i_livre;
    int i_membre;
    Emprunt *emprunt;

    if (*nombre_emprunts >= MAX_EMPRUNTS)
    {
        ft_putstr("Erreur : nombre maximal d'emprunts atteint.\n");
        return ;
    }
    ft_putstr("Id du livre : ");
    i_livre = trouver_livre(livres, nombre_livres, lire_entier());
    ft_putstr("Id du membre : ");
    i_membre = trouver_membre(membres, nombre_membres, lire_entier());
    if (i_livre < 0 || i_membre < 0)
    {
        ft_putstr("Erreur : livre ou membre introuvable.\n");
        return ;
    }
    if (livres[i_livre].disponible == 0)
    {
        ft_putstr("Erreur : ce livre est deja emprunte.\n");
        return ;
    }
    emprunt = &emprunts[*nombre_emprunts];
    emprunt->id = *nombre_emprunts + 1;
    emprunt->id_livre = livres[i_livre].id;
    emprunt->id_membre = membres[i_membre].id;
    ft_putstr("Date d'emprunt (JJ/MM/AAAA) : ");
    lire_ligne(emprunt->date_emprunt, 11);
    ft_strcpy(emprunt->date_retour, "");
    emprunt->actif = 1;
    livres[i_livre].disponible = 0;
    (*nombre_emprunts)++;
    ft_putstr("Emprunt enregistre avec l'id ");
    ft_putnbr(emprunt->id);
    ft_putstr(".\n");
}

void retourner_livre(
    Livre livres[],
    int nombre_livres,
    Emprunt emprunts[],
    int nombre_emprunts
)
{
    int id;
    int i;
    int i_livre;

    ft_putstr("Id de l'emprunt a cloturer : ");
    id = lire_entier();
    i = 0;
    while (i < nombre_emprunts)
    {
        if (emprunts[i].id == id && emprunts[i].actif == 1)
        {
            ft_putstr("Date de retour (JJ/MM/AAAA) : ");
            lire_ligne(emprunts[i].date_retour, 11);
            emprunts[i].actif = 0;
            i_livre = trouver_livre(livres, nombre_livres,
                    emprunts[i].id_livre);
            if (i_livre >= 0)
                livres[i_livre].disponible = 1;
            ft_putstr("Livre retourne.\n");
            return ;
        }
        i++;
    }
    ft_putstr("Erreur : emprunt introuvable ou deja cloture.\n");
}

void afficher_emprunts(
    Emprunt emprunts[],
    int nombre_emprunts
)
{
    int i;

    if (nombre_emprunts == 0)
        ft_putstr("Aucun emprunt enregistre.\n");
    i = 0;
    while (i < nombre_emprunts)
    {
        ft_putstr("[");
        ft_putnbr(emprunts[i].id);
        ft_putstr("] livre ");
        ft_putnbr(emprunts[i].id_livre);
        ft_putstr(", membre ");
        ft_putnbr(emprunts[i].id_membre);
        ft_putstr(", emprunte le ");
        ft_putstr(emprunts[i].date_emprunt);
        if (emprunts[i].actif == 1)
            ft_putstr(" : en cours\n");
        else
        {
            ft_putstr(", rendu le ");
            ft_putstr(emprunts[i].date_retour);
            ft_putstr("\n");
        }
        i++;
    }
}
