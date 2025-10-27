#include <stdio.h>

int main() {
	
	
	
    int n, i;
    int somaPares = 0, somaImpares = 0;

	    printf("Digite os numeros: ");
	    scanf("%d", &n);
	    

    		int numeros[n]; 
    		

    
	    for (i = 0; i < n; i++) {
	        printf("Digite o %d numero: ", i + 1);
	        scanf("%d", &numeros[i]);
	    }


    	printf("Numeros digitados: ");
    	
	    for (i = 0; i < n; i++) {
	        printf("%d ", numeros[i]);
	    }

  	
	    for (i = 0; i < n; i++) {
	        if (numeros[i] % 2 == 0)
	            somaPares += numeros[i];
	            
	        else
	            somaImpares += numeros[i];
	    }

	    printf("\nSoma dos números pares: %d", somaPares);
	    printf("\nSoma dos números ímpares: %d\n", somaImpares);
	    

    return 0;
}
