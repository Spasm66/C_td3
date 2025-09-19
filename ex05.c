#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <assert.h>
#ifndef ORDER 
#define ORDER (n-i)
#endif

void    f(float *t, int n) {
    for (int i = 0; i < n; i++)
        t[i] = ORDER;
}

void    allocateFloats(float *t, int n) {
    int *dyn_tab;

    dyn_tab = malloc(n * sizeof(float));
    if (!dyn_tab)
        return  (EXIT_FAILURE);
    for (int i = 0; i < n; i++) {
        dyn_tab[i] = t[i];
        t[i] = (float)&dyn_tab[i];
    }
}

int     main(void) {
    float   tab[10];

    f(tab, 10);
    allocateFloats(tab, 10);
    printf("%f\n", tab[0]);
}