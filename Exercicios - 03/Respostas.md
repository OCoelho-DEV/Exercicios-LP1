# Exercício 1

### Enunciado:
Crie uma função eh_primo que recebe um inteiro n e retorna se ele é primo ou não.

Exemplos:

- eh_primo(4) -> 0
- eh_primo(7) -> 1

Dicas:

- A operação % calcula o resto entre dois valores.
    - 11 % 4 = 3
- Em C, tipicamente usamos 1 e 0 para representar verdadeiro e falso, respectivamente.

### Código:
```c
#include <stdio.h>

int eh_primo(int x){
    if (x <= 1){
        return 0;
    }

    for (int i = 2; i * i <= x; i++){
        if (x % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main(){
    int n;
    printf("\nDigite um número: ");
    scanf("%d", &n);

    if (eh_primo(n)){
        printf("Primo\n");
    }   
    else{
        printf("Nao e primo\n");
    }

    return 0;
}
```

# Exercício 2

### Enunciado
Crie uma função todos_os_primos que recebe um inteiro max e exibe todos os primos entre 1 e max.

Use a função eh_primo do exercício anterior sem alterá-la.

### Código:
```c
#include <stdio.h>

int eh_primo(int x){
    if (x <= 1){
        return 0;
    }

    for (int i = 2; i * i <= x; i++){
        if (x % i == 0) {
            return 0;
        }
    }
    return 1;
}

void todos_os_primos(int max){
    for (int k = 1; k <= max; k++) {
        if (eh_primo(k)){
            printf("%d\n", k);
        }
    }
}

int main(){
    int n;
    printf("\nDigite um numero: ");
    scanf("%d", &n);
    printf("Todos os primos até %d:\n", n);
    todos_os_primos(n);

    printf("\n");
    return 0;
}
```
