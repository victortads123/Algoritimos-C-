#include <stdio.h>

int main(){
	int num1, num2, opcao, result;
	
	printf("Digite um numero: ");
	scanf("%d", &num1);
	printf("Digite outro numero: ");
	scanf("%d", &num2);
	
	printf("Adicao[1] \n");
	printf("Subtracao[2] \n");
	printf("Multiplicacao[3] \n");
	printf("Divisao[4] \n");
	
	printf("Qual opcao deseja?: ");
	scanf("%d", &opcao);
	
	if(opcao == 1) {
		result = num1 + num2;
		printf("O resultado foi: %d", result);
	}
	else if (opcao == 2) {
		result = num1 - num2;
		printf("O resultado foi: %d", result);
	}
		else if (opcao == 3) {
		result = num1 * num2;
		printf("O resultado foi: %d", result);
	}
		else if (opcao == 4) {
		result = num1 / num2;
		printf("O resultado foi: %d", result);
	}
	return 0;
}
