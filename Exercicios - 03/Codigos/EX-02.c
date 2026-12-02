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