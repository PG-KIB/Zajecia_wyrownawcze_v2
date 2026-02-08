#include <stdio.h>

int main() {
    int arr[3] = {1,2,3};
    int *p = arr;

    (*(p+1))++;
    p++;
    *p = *p + 5;

    printf("%d %d %d\n", arr[0], arr[1], arr[2]);
}