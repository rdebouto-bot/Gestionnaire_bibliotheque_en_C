#include "bibliotheque.h"

int ft_atoi(char *str)
{
    int i;
    int signe;
    int resultat;

    i = 0;
    signe = 1;
    resultat = 0;
    while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
        i++;
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            signe = -1;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        resultat = resultat * 10 + (str[i] - '0');
        i++;
    }
    return (resultat * signe);
}
