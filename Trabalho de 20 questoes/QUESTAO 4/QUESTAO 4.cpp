#include <stdio.h>

int main() {
    int numero;
    int contador = 0;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);


    if (numero < 0) {
        printf("O numero precisa ser positivo, digite novamente: \n");
        return 0;
    }


    if (numero == 0) {
        contador = 1;
    } else {

        while (numero != 0) {
            numero /= 10; 
            contador++;
        }
    }

    printf("O numero digitado possui %d digitos.\n", contador);

    return 0;
}
