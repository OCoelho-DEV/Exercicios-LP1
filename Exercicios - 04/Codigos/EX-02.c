#include <stdio.h>


void compra(int* conta, int valor){
    *conta = *conta - valor;
}

int main(){
    int conta1, conta2;
    int * p;
    printf("\nDigite o saldo da Conta 1:");
    scanf("%d", &conta1);
    printf("\nDigite o saldo da Conta 2:");
    scanf("%d", &conta2);

    printf("Conta 1: %d reais | Conta 2: %d reais", conta1, conta2);

    if (conta1 >= conta2){
        p = &conta1;
    }
    else {
        p = &conta2;
    }

    compra(p, 500);

    printf("\nConta 1: %d reais | Conta 2: %d reais", conta1, conta2);    


    printf("\n");
    return 0;
}