# Exercício 1

### Enunciado:

- O que é um tipo de dados?
- Para que servem os tipos?

### Resposta:

Um tipo de dado é uma classificação que determina que tipo de informação uma variável pode armazenar e quais operações podemos realizar com ela.

Servem para informar ao computador como interpretar, armazenar e manipular os dados na memória, além de determinar quais operações podem ser realizadas com eles.


# Exercício 2

### Enunciado:

Considere o programa a seguir:

```c
#include <stdio.h>
void main (void) {
    printf("Soma = %d\n", 100-"10");
}
```
- O que você espera que aconteça ao compilar o programa? Por quê?
- Quais são os tipos dos operandos na operação de subtração?
- Transcreva a mensagem de erro de compilação e a explique.

### Resposta:

Um erro, já que ao compilar, o programa tentará efetuar uma subtração entre dois tipos de dados incompatíveis para esta operação.

Tipos: int e char*

Mensagem:
```text
error: invalid operands to binary - (have 'int' and 'char *')
```
- Significa que não é possível realizar a operação de subtração entre esses tipos.

# Exercício 3

### Enunciado:

- Crie um vetor para guardar 50 temperaturas:
int temps[50];
- As temperaturas variam entre -100 e 100.
- Leia as 50 temperaturas para o vetor
- Calcule a média das temperaturas no vetor
- Exiba a quantidade de leituras acima da média calculada
- Em vez de int, use o tamanho mais econômico
(Mas lembre-se que o "%d" do scanf só funciona com o tipo int.)

### Resposta:
```c
#include <stdio.h>

int main() {
	
	int num = 50;
	int soma = 0;
	signed char temps[num];
	for (int i = 0; i < num; i++){
		printf("\nDigite a %d temperatura:", i+1);
		scanf("%hhd", &temps[i]);
		soma += temps[i];

	}

	float media = soma / (float) num;
	int ans = 0;
	printf("\nMedia: %f\n", media);
	
	for (int i = 0; i < num; i++){
		if (temps[i] > media) {
			ans++;
		}
	}
	printf("Acima da média: %d\n", ans);
	return 0;
}
```
Veja que está sendo utilizado signed char (escrevendo 1 byte sem overflow)
Já que as temperaturas variam de -100 a 100, o que nos permite utilizar esta estragégia.

# Exercício 4

### Enunciado:

- Qual é a diferença entre tipagem estática e dinâmica?
- Dê exemplos de linguagens que usem tipagem estática e exemplos de linguagens que usem tipagem dinâmica.
- Por quê uma linguagem com tipagem estática é tipicamente mais rápida do que uma com tipagem dinâmica? Justifique usando um exemplo.

### Resposta:

1. A diferença entre tipagem estática e tipagem dinâmica está no momento em que os tipos são checados:

- Estática: O tipo é definido e checado em tempo de compilação.
A variável tem um tipo fixo (```int x``` só guarda ```int```), e o erro de tipo é erro de compilação.
- Dinâmica: O tipo fica no valor, não na variável, e é checado em tempo de execução. O erro só aparece quando a linha com problema roda.

2. Exemplos:
- Estática: C, C++, Java, C#, Rust, Go.
- Dinâmica: Python, JavaScript, Ruby, PHP, Lua.

3. A tipagem estática costuma ser mais rápida pois o compilador já sabe os tipos antes de rodar, então não precisa descobrir nada em tempo de execução.

Exemplo de operação aritmética em C comparado ao Python (Estática vs Dinâmica):

Código em C:
```c
int soma(int a, int b) { return a + b; }
```
--> O compilador já sabe que `a` e `b` são `int` de 4 bytes.

Código em Python:
```python
def soma(a, b): return a + b
```
--> `a` e `b` podem ser int, float, str, lista etc. O interpretador, a cada chamada vai:

- Olhar o tipo de `a` e de `b`
- Procurar a operação certa para realizar o cálculo com compatibilidade