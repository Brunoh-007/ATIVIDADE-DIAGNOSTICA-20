#include <stdio.h>

int main() {
	
	
    int numero, invertido = 0, resto;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);


	    int negativo = 0;
	    if (numero < 0) {
	        negativo = 1;
	        numero = -numero; 
	    }
	
	
	    while (numero != 0) {
	        resto = numero % 10;             
	        invertido = invertido * 10 + resto; 
	        numero /= 10;                   
	    }
	
	
	    if (negativo)
	        invertido = -invertido;

    printf("Numero invertido: %d\n", invertido);

    return 0;
}
