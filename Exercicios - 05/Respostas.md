# Exercício 1

### Enunciado:


- Crie um vetor de tamanho máximo fixo na função main.

- Crie uma função preenche que receba um vetor xs de inteiros, uma quantidade n e preencha o vetor xs com n números lidos do teclado

- Crie uma função media que receba um vetor xs, a quantidade de elementos  n no vetor xs e retorne a média entre todos os valores do vetor.

Dentro das funções, use a notação de ponteiros em vez da de índices (* vs [])

- Crie um programa que leia um número e preencha o vetor vec com essa quantidade de elementos e em seguida calcule a média dos valores do vetor.

### Resposta:
```c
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
```

# Exercício 2

### Enunciado:

- Crie um vetor vet de 5 posições.
- Leia 5 números e guarde-os em vet.
- Exiba todos os números de vet.
- Leia um outro número I.
- Remova o valor de vet no índice I.
    - Mantenha o vetor sem buracos!
    - As posições vazias devem ser preenchidas com 0.

### Resposta:
```c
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
```

# Exercício 2

### Enunciado:

- Crie uma função medias que recebe um vetor com notas mensais e o modifica com as médias bimestrais

Considerando o vetor...

{ 70,40,50,70,80,30,60,60,90,50,70,60 }

...a resposta deve ser...

{ 55,60,55,60,70,65 }

### Resposta:
```c
#include <stdio.h>

void medias(int vs[12]){
    int media = 0;
    for (int i = 0; i <= 10; i += 2){
        media = (vs[i] + vs[i+1]) / (int) 2;
        vs[i/2] = media;
    }
    for (int k = 6; k < 12; k++){
        vs[k] = 0;
    }
}

int main(){
    int vet[12] = { 70,40,50,70,80,30,60,60,90,50,70,60 };
    
    medias(vet);

    printf("\nMédias bimestrais:\n");
    for (int i = 0; i < 12; i++){
        printf("%d, ", vet[i]);
    }

    printf("\n");
    return 0;
}
```



