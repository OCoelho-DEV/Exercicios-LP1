#include <stdio.h>

int main(){
    int vet[5];
    int I;
    
    printf("\nColoque os números dos elementos do vetor:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &vet[i]);
    }
    for (int i = 0; i < 5; i++) {
        printf("Vet[%d] = %d\n", i, vet[i]);
    }

    printf("Digite um número:\n");
    scanf("%d", &I);

    for (int i = I; i < 4; i++){
        vet[i] = vet[i+1];
    }
    vet[4] = 0;

    for (int i = 0; i < 5; i++) {
        printf("\nVet[%d] = %d\n", i, vet[i]);
    }

    printf("\n");
    return 0;
}