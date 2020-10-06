/*
** EPITECH PROJECT, 2020
** my_computer_power_rec
** File description:
** task04
*/

int my_compute_power_rec(int nb, int p)
{
    int a;
    int z = 1;
    int o = 1;

    if (p == 0)
    {
        return 1;
    }
    if (p < 0)
    {
        return 0;
    }
    a = launch(nb, int c, int p)
    {
        while (p >= o)
        {
            z = z * nb;
            p --;
        }
        return z;
