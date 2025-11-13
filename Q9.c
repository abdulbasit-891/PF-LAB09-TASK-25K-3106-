#include <stdio.h>

int main() {
    int a = 100, b = 200, c = 300;
    int *p1 = &a, *p2 = &b, *p3 = &c;

    printf("Initial values:\n");
    printf("a = %d, b = %d, c = %d\n\n", a, b, c);

    int *temp = p1;
    p1 = p2;
    p2 = p3;
    p3 = temp;

    *p1 += 50;
    *p2 -= 100;
    *p3 *= 2;

    printf("After first set of pointer operations:\n");
    printf("a = %d, b = %d, c = %d\n\n", a, b, c);

    p1 = &c;
    p2 = &a;
    p3 = &b;

    *p1 += 20;
    *p2 -= 30;
    *p3 *= 2;

    printf("After second set of pointer operations:\n");
    printf("a = %d, b = %d, c = %d\n", a, b, c);

    return 0;
}

