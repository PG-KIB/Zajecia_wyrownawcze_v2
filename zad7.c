#include <stdio.h>

struct A {
    int x;
};

void change(struct A a) {
    a.x = 100;
}

int main() {
    struct A obj = {5};
    change(obj);
    printf("%d\n", obj.x);
}