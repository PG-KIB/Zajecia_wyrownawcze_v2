#include <stdio.h>

int x = 5;

void f() {
    int x = 10;
    x = x + 5;
}

int main() {
    f();
    printf("%d\n", x);
    return 0;
}