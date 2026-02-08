#include <stdio.h>

int x = 5;

void f(int *p) {
    *p = 20;
}

int main() {
    f(&x);
    printf("%d\n", x);
}