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