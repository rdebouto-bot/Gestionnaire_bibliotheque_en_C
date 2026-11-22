#include "bibliotheque.h"

void afficher_menu(void)
{
    ft_putstr("\n===== GESTIONNAIRE DE BIBLIOTHEQUE =====\n");
    ft_putstr(" 1. Ajouter un livre\n");
    ft_putstr(" 2. Afficher les livres\n");
    ft_putstr(" 3. Rechercher un livre\n");
    ft_putstr(" 4. Supprimer un livre\n");
    ft_putstr(" 5. Ajouter un membre\n");
    ft_putstr(" 6. Afficher les membres\n");
    ft_putstr(" 7. Supprimer un membre\n");
    ft_putstr(" 8. Emprunter un livre\n");
    ft_putstr(" 9. Retourner un livre\n");
    ft_putstr("10. Afficher les emprunts\n");
    ft_putstr("11. Enregistrer une penalite\n");
    ft_putstr("12. Afficher les penalites\n");
    ft_putstr(" 0. Quitter\n");
    ft_putstr("Votre choix : ");
}

int main(void)
{
    Livre livres[MAX_LIVRES];
    Membre membres[MAX_MEMBRES];
    Emprunt emprunts[MAX_EMPRUNTS];
    Penalite penalites[MAX_PENALITES];
    int nb_livres;
    int nb_membres;
    int nb_emprunts;
    int nb_penalites;
    int choix;

    nb_livres = 0;
    nb_membres = 0;
    nb_emprunts = 0;
    nb_penalites = 0;
    choix = -1;
    while (choix != 0)
    {
        afficher_menu();
        choix = lire_entier();
        if (choix == 1)
            ajouter_livre(livres, &nb_livres);
        else if (choix == 2)
            afficher_livres(livres, nb_livres);
        else if (choix == 3)
            rechercher_livre(livres, nb_livres);
        else if (choix == 4)
            supprimer_livre(livres, nb_livres);
        else if (choix == 5)
            ajouter_membre(membres, &nb_membres);
        else if (choix == 6)
            afficher_membres(membres, nb_membres);
        else if (choix == 7)
            supprimer_membre(membres, nb_membres);
        else if (choix == 8)
            emprunter_livre(livres, nb_livres, membres, nb_membres,
                emprunts, &nb_emprunts);
        else if (choix == 9)
            retourner_livre(livres, nb_livres, emprunts, nb_emprunts);
        else if (choix == 10)
            afficher_emprunts(emprunts, nb_emprunts);
        else if (choix == 11)
            enregistrer_penalite(membres, nb_membres, emprunts,
                nb_emprunts, penalites, &nb_penalites);
        else if (choix == 12)
            afficher_penalites(penalites, nb_penalites);
        else if (choix != 0)
            ft_putstr("Choix invalide.\n");
    }
    ft_putstr("Au revoir !\n");
    return (0);
}
