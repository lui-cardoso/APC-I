#include <stdio.h>
int main() {

    // Ler 10 números inteiros e armazená-los em um vetor. 
    // Em seguida, ler um número adicional e localizar sua posição no vetor. 
    // Caso o número não seja encontrado, informar que ele não está no vetor;

    int tamanho = 10;
    int vetor[tamanho];
    int valor_buscado, posicao;

    printf("Insira 10 números inteiros separados por espaço\n");
    for (int i=0; i<10; i++) {
        scanf("%i", &vetor[i]);
    }
    printf("\n");

    printf("Números lidos:\n");
    for (int i=0; i<10; i++) {
        printf("%i ", vetor[i]);
    } 
    printf("\n");

    printf("Digite um número inteiro:\n");
    scanf("%i", &valor_buscado);

    for (int i=0; i < tamanho; i++) {
        if(vetor[i] == valor_buscado) {
            posicao == i;
            break;
        }     
    }

    if (posicao != -1) {
        printf("Elemento %i encontrado no índice %i", valor_buscado, posicao);
    } else {
        printf("Elemento %i não encontrado no vetor.", valor_buscado);
    }

    printf("\n");
    

    return 0;
}