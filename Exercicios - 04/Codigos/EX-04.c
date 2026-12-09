#include <stdio.h>

void troca(int* p1, int* p2){
    int aux;

    aux = *p1;
    *p1 = *p2;
    *p2 = aux;
}

int main(){
    int x, y;

    printf("\nDigite valor para (X,Y):");
    scanf("%d %d", &x, &y);
    troca(&x, &y);
    printf("\n(%d,%d)", x,y);

    printf("\n");
    return 0;
}