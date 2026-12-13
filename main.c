#include <stdio.h>

int main(void){
    int a;
    int b;
    int c;
    int *p;
    int *q;
    int *r;

    p = &a;
    q = &b;
    r = &c;

    scanf("%d", p);

    *q = 5;
    *r = *p + *q;

    printf("%d, %d, %d\n", a, b, c);

    return 0;
}