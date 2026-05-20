#include <stdio.h>
int main() {

// Ler um número inteiro N e imprimir seus múltiplos no intervalo de 1 a 100.

int n, i, resultado;

printf("Insira um número inteiro: ");
scanf("%i", &n);
while (getchar() != '\n');

if (n == 0) {
    printf("Não há múltiplos de 0.\n\n");
    return 0;
}

printf("Múltiplos de %i entre 1 e 100:\n");

for (i=1; i<=100; i++) {

    if (i % n == 0) {

        printf("%i\n", i);
    }
}
printf("\n");


return 0;
}