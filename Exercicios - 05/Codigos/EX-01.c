#include <stdio.h>

void preenche(int* xs, int n){
    for (int i = 0; i < n; i++){
        scanf("%d", xs++);
    }
}

float media(int* xs, int n){
    int soma = 0;

    for (int i = 0; i < n; i++){
        soma += *xs++;
    }

    float media = soma / (float) n;

    return media;

}

int main(){
    int vec[100];
    int n;
    
    printf("\nDigite o número de elementos do vetor:");
    scanf("%d", &n);

    preenche(vec, n);
    float m = media(vec, n);

    printf("Media: %.2f", m);
    printf("\n");
    return 0;
}