#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <assert.h>
#ifndef ORDER 
#define ORDER (n-i)
#endif

void f(int *t, int n) {
    for (int i = 0; i < n; i++)
        t[i] = ORDER;
}

int g1(int *p, int i, int n) {
    assert(i >= 0 && i < n);
    return *(p + i);
}
int *g2(int *p, int i, int n) {
    assert(i >= 0 && i < n);
    return (p + i);
}
void g3(int *p, int n) {
    int *q = p;
    for (int i = 0; i < n; i++, q++)
        printf("%d\t%d\t%d\n", q[0], *q, *(p + i));
}
void g4(char *s) {
    for (; *s != '\0'; s++)
        printf("%c\t%c\n", *s, s[0]);
}


int     main(void) {
    int tab[10];
    char    *s;

    s = "hello";
    f(tab, 10);
    printf("%d\n", g1(tab, 9, 10));
    printf("%d\n", *g2(tab, 9, 10));
    g3(tab, 10);
    g4(s);
    return EXIT_SUCCESS;
}