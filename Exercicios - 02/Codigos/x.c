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
