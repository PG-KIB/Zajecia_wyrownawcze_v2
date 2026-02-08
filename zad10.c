int main() {
    int x = 0;

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(j==1) continue;
            x++;
        }
    }
    return 0;
}