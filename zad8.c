#include<stdio.h>

struct T { int x; };

void f(struct T t){
    t.x = 50;
}

int main(){
    struct T a={10};
    f(a);
    printf("%d",a.x);
}