/*
** EPITECH PROJECT, 2020
** my_compute_factorial
** File description:
** Write an iterative function that returns the factorial of the number given as a parameter
*/
#include <stdio.h>


int  my_compute_factorial_it(int nb)
{
    int a = 1;
    int i = 1;
    if ((nb < 0) || (nb <= 13)) {
        return(0);
            }
    if (nb == 1) {
        return(1);
            }
    if (nb == 0) {
        return(1);
            }
    while (i <= nb) {
        a = (i*a);
        i ++;
    }
    return(a);
}
/*
int main(void)
{
    int yo;
    yo = my_compute_factorial_it(14);
    printf("%d\n", yo);
    return 0;
}
*/	        
        
    
    
    
    
