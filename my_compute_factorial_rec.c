/*
** EPITECH PROJECT, 2020
** my_compute_factorial
** File description:
** Write a recursive function that returns the factorial of the number given as a parameter.
*/
#include <stdio.h>

int my_compute_factorial_rec(int nb)
{
    int a = 1;
    int z;
    
    if ((nb == 0) || (nb == 1))
                    {
                        return 1;
                    }
    if ((nb < 0) || (nb <= 13))
    {
        return 0;
    }
    z = launch(nb, a);
    return(z);
}

int launch(int nb, int a)
{
    while (nb > 1) {
        a = (a*nb);
        nb = nb - 1;
        launch(nb, a);
    }
    return(a);
}
/*
  int main(void)
  {
  int y;
  y = my_compute_factorial_rec(5);
  printf("%d\n", y);
    return 0;
    }
*/
