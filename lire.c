#include "bibliotheque.h"

/* Lit une ligne au clavier avec read.
   Retourne la longueur lue, ou -1 si la saisie est terminee (EOF). */
int lire_ligne(char *buffer, int taille)
{
    char c;
    int i;
    int ret;

    i = 0;
    ret = read(0, &c, 1);
    while (ret > 0 && c != '\n')
    {
        if (i < taille - 1)
        {
            buffer[i] = c;
            i++;
        }
        ret = read(0, &c, 1);
    }
    buffer[i] = '\0';
    if (ret <= 0 && i == 0)
        return (-1);
    return (i);
}

int lire_entier(void)
{
    char buffer[20];

    if (lire_ligne(buffer, 20) < 0)
        return (0);
    return (ft_atoi(buffer));
}
