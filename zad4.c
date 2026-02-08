

int main() {
    int arr[3] = {1,2,3};
    int *p = arr;

    for(int i=0; i<3; i++) {
        *p++;
    }
    return 0;
}