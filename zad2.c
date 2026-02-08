#include <stdio.h>

int x = 5;

int f() {
    int x = 10;
    return x + 5;
}

int main() {
    x = f();
    printf("%d\n", x);
    return 0;
}