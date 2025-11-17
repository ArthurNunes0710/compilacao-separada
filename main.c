#include <stdio.h>
#include "soma.h"
#include "subtrai.h"
#include "divisao.h"
#include "maximo.h"
#include "minimo.h"
#include "multiplica.h"

int main(void)
{
    int s ,sub ,min , max, div, mult;
    s = soma(4, 6);
    sub = subtrai(5, 7);
    min = minimo(56, 7);
    max = maximo(8,9);
    div = divisao(4,2);
    mult = multiplica(9,9);
    
    printf("s = %d\n", s);
    printf("sub = %d\n", sub);
    printf("min = %d\n", min);
    printf("max = %d\n", max);
    printf("div = %d\n", div);
    printf("mult = %d\n", mult);

    return 0;
}
