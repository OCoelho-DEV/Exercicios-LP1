# Exercício 1

### Enunciado:

- Leia dois inteiros a e b.
- Exiba os valores de a e b.
- Crie um ponteiro p para a variável com o maior valor.
- Através de p subtraia 50 da variável com o maior valor.
- Exiba os valores de a e b novamente.

### Resposta:
```c
#include <stdio.h>

int main(){
	int a,b;
	int* p;
	printf("\ndigite 2 inteiros:");
	scanf("%d %d", &a, &b);
	printf("A = %d | B = %d\n", a, b);
	
	if (a > b){
		p = &a;
	}
	else{
		p = &b;
	}
	
	*p = *p - 50;

	printf("A = %d | B = %d", a, b); 
	
	printf("\n");
	return 0;
}
```

# Exercício 2

### Enunciado:
Uma conta é representada por um inteiro que guarda o saldo total.

Uma compra na internet é efetuada por uma chamada compra(conta,valor). A função recebe um ponteiro para uma conta e um valor a ser debitado:

```C
void compra (int* conta, int valor) {
    <...>
}
```
Um casal tem duas contas e quer usar a conta com maior saldo para fazer uma compra de 500 reais. Faça um programa que leia o saldo das duas contas e efetue a compra corretamente. Ao final, o programa deve exibir os saldos das duas contas.

### Resposta:
```c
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
```

# Exercício 3

### Enunciado:
Agora, o casal tem uma lista de compras a efetuar:
```c
int compras[] = { 100, 50, 80, 30, 20 };
```
Faça um programa que leia o saldo das duas contas e efetue as compras corretamente, sempre usando a conta com o maior saldo. A cada compra, o programa deve exibir os saldos das duas contas.

### Resposta:
```c
#include <stdio.h>

void compra(int* conta, int valor){
    *conta = *conta - valor;
}

int main(){
    int compras[] = { 100, 50, 80, 30, 20 };
    int conta1, conta2;
    int * p;
    printf("\nDigite o saldo da Conta 1:");
    scanf("%d", &conta1);
    printf("\nDigite o saldo da Conta 2:");
    scanf("%d", &conta2);

    for (int i = 0; i < 5; i++){

        if (conta1 >= conta2){
            p = &conta1;
        }
        else {
            p = &conta2;
        }

        compra(p, compras[i]);
        printf("\nConta 1: %d reais | Conta 2: %d reais", conta1, conta2);
    }
    

    printf("\n");

    return 0;
}
```

# Exercício 4

### Enunciado:
Crie uma função troca que receba dois ponteiros para inteiros p1 e p2 e troque os conteúdos por eles apontados

### Resposta:
```c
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
```