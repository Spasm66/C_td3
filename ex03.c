#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#ifndef ORDER 
#define ORDER (n-i)
#endif

void f(int *t, int n) {
    for (int i = 0; i < n; i++)
        t[i] = ORDER;
}

bool f1(int *t, int n) {
//  verifie si le rableau est décroissant
    for (int i = 1; i < n; i++)
        if (*(t + i) > *(t + i - 1))
            return false;
    return true;
}

bool f1_crochet(int *t, int n) {
//  verifie si le rableau est décroissant
    for (int i = 1; i < n; i++)
        if (t[i] > t[i-1])
            return false;
    return true;
}


int     main(void) {
    int tab[10];

    f(tab, 10);
    printf("%d\n", f1(tab, 10));
    printf("%d\n", f1_crochet(tab, 10));
    return EXIT_SUCCESS;
}