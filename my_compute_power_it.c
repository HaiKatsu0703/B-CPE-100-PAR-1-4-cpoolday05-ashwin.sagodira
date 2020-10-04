/*
** EPITECH PROJECT, 2020
** my_compute_power_it
** File description:
** task03
*/

int my_compute_power_it(int nb, p)
{
    int a = 1;
    int z = 1;

    if (p == 0)
    {
        return 1;
    }
    if (p < 0)
    {
        return 0;
    }
    while (z <= p)
    {
        a = a * nb;
        z ++;
    }
    return a;
