#include <stdio.h>
int main() {
    // Ler n números inteiros e armazená-los em um vetor. Calcular e exibir a média aritmética dos números;

    int n;
    printf("* CÁLCULO DE MÉDIA ARITMÉTICA *\n");
    printf("Quantidade de números: ");
    scanf("%i", &n);

    int numeros[n];
    
    printf("Digite um número inteiro:\n");
    
    for (int i=0; i < n; i++) {
        scanf("%i", &numeros[i]);
    }

    // Soma dos elementos
    int soma;
    for (i=0; i < n; i++) {
        soma += numeros[i];
    }

    // int n = 5; // Quantidade de números
    // int numeros[5];
    
    // printf("Digite 5 numeros:\n");
    // for(int i = 0; i < n; i++) {
    //     scanf("%d", &numeros[i]);
    // }

    // printf("Numeros lidos:\n");
    // for(int i = 0; i < n; i++) {
    //     printf("%d ", numeros[i]);
    // }

    

    return 0;
}