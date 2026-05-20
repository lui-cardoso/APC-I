#include <stdio.h>
int main () {

    int num, milhares, centenas, dezenas, unidades;

    printf("Digite um número inteiro de 4 dígitos\n");
    scanf("%i", &num);

    milhares = num / 1000;
    centenas = (num % 1000) / 100;
    dezenas = (num % 100) / 10;
    unidades = num % 10;

    printf("Decomposição do número %i\n", num);
    printf("Milhares: %2i\n", milhares);
    printf("Centenas: %2i\n", centenas);
    printf("Dezenas: %3i\n", dezenas);
    printf("Unidades: %2i\n", unidades);

    return 0;
}