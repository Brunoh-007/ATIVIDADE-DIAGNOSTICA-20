#include <stdio.h>

int main() {
	
	
	
    int vetor[10];
    int i, j, cont;

    printf("Digite 10 numeros:\n");
    		for (i = 0; i < 10; i++) {
    	
        printf("Numero %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("\nQuantidade de vezes que cada numero aparece:\n");
    
	    for (i = 0; i < 10; i++) {
	        cont = 0;
	
	        for (j = 0; j < 10; j++) {
	            if (vetor[i] == vetor[j]) {
	                cont++;
	            }
	        }
	
	        int repetido = 0;
	        for (j = 0; j < i; j++) {
	            if (vetor[i] == vetor[j]) {
	                repetido = 1;
	                break;
	            }
	        }
	        if (!repetido) {
	        	
            printf("O numero %d apareceu %d vezes\n", vetor[i], cont);
        }
    }

    return 0;
}
