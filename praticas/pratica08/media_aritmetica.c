#include <stdio.h>
int main() {
    // Ler n números inteiros e armazená-los em um vetor. Calcular e exibir a média aritmética dos números;

    int n;
    printf("* CÁLCULO DE MÉDIA ARITMÉTICA *\n");
    printf("Quantidade de números: ");
    scanf("%i", &n);
    while(getchar() != '\n');

    int numeros[n];
    
    printf("Digite %i números inteiros separados por enter:\n", n);
    
    for (int i=0; i < n; i++) {
        scanf("%i", &numeros[i]);
        while(getchar() != '\n');

    }

    printf("NÚMEROS LIDOS: ");
    for(int i=0; i<n; i++) {
        printf("%i ", numeros[i]);
    }
    printf("\n");

    // Soma dos elementos
    float soma;
    for (int i=0; i < n; i++) {
        soma += numeros[i];
    }
    printf("SOMA DOS ELEMENTOS: %.0f\n", soma);

    // Cálculo da média aritmética
    float media;
    media = soma / n;
    printf("MÉDIA ARITMÉTICA: %.2f\n\n", media);

    return 0;
}