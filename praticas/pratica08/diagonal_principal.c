#include <stdio.h>
int main() {

    // Ler uma matriz 3x3 e imprimir apenas os elementos da diagonal principal.

    int tabela[3][3];

    printf("Tabela 3x3\n\n");
    
    for(int i=0; i < 3; i++) {
        for(int j=0; j < 3; j++) {
            printf("Insira a posição [%i, %i]: ", i, j);
            scanf("%i", &tabela[i][j]);
        }
    }

    printf("A tabela ficou assim: \n");

    for(int i=0; i < 3; i++) {
        for(int j=0; j < 3; j++) {
            printf("%i ", tabela[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    printf("Diagonal princial: ");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if(j==i) {
                printf("%i ", tabela[i][j]);
            }
        }
    }
    printf("\n\n");

    // printf("Diagonal princial: ");
    // printf("%i %i %i\n", tabela[0][0], tabela[1][1], tabela[2][2]);
    // printf("\n");

    return 0;
}