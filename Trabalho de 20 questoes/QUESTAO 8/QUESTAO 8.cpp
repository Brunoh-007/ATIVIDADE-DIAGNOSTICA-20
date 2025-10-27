#include <stdio.h>

int main() {
	
	
    int numeros[10];
    int i;
    int maior1 = 0, menor1 = 0;

	
	    for (i = 0; i < 10; i++) {
	        printf("Digite o %d numero: ", i + 1);
	        scanf("%d", &numeros[i]);
	    }

   
    int maior2 = numeros[0];
    int menor2 = numeros[0];


    for (i = 1; i < 10; i++) {
	        if (numeros[i] > maior2) {
	            maior2 = numeros[i];
	            maior1 = i;
	        }
	        if (numeros[i] < menor2) {
	            menor2 = numeros[i];
	            menor1 = i;
	        }
	    }

    printf("\nO maior valor e %d e esta no indice %d\n", maior2, maior1);
    printf("O menor valor e %d e esta no indice %d\n", menor2, menor1);
    
    

    return 0;
}
