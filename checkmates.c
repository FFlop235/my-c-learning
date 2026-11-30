#include <stdio.h>

int main(void) {

    char f, c;
    int n;

    scanf("%c%*c%*d-\t%c%d", &f, &c, &n);

    printf("|%c%c%d|", f, c, n);

    return 0;
}