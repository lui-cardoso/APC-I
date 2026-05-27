#include <stdio.h>
int main() {

// Ler um número inteiro positivo e calcular o seu fatorial.

int num, i;
long long int fatorial = 1;

printf("Insira um número inteiro positivo: ");
scanf("%i", &num);
while (getchar() != '\n');

for (i=1; i <= num; i++) {
    fatorial = fatorial * i;
}
printf("O fatorial de %i é: %lld\n", num, fatorial);
return 0;
}