#include <stdio.h>
#include <string.h>

int main() {

    char texto[11]; // quantidade de char + 1 do /0

    texto[0] = 'O';
    texto[1] = 'l';
    texto[2] = 'a';
    texto[3] = ' ';
    texto[4] = 'p';
    texto[5] = 'e';
    texto[6] = 's';
    texto[7] = 's';
    texto[8] = 'o';
    texto[9] = 'a';
    texto[10] = '\0';

    printf("%s\n", texto);

    texto[3] = '\0';

    printf("%s\n", texto);

    // copia string
    strcpy(texto, "Bom"); // como atribuir uma string
    printf("%s\n", texto);

    // concatena string
    strcat(texto, " dia");
    printf("%s\n", texto);

    // conferir tamanho da string
    int tamanho = strlen(texto);
    printf("O tamanho do texto é %i\n", tamanho);
    int capacidade = sizeof(texto);
    printf("A capacidade do texto é %i\n", capacidade);

    // preencher com um caractere
    memset(texto, 'a', 8);
    printf("%s\n", texto);

    // limpa a string
    memset(texto, '\0', capacidade);

    //comparar textos
    int compara = strcmp("banana", "laranja");
    printf("banana == laranja? %i\n", compara);
    // -1: banana vem antes de laranja na ordem alabética

    compara = strcmp("laranja", "banana");
    printf("laranja == banana? %i\n", compara);
    // 1: laranja é depois de banana na ordem alfabética

    compara = strcmp("banana", "banana");
    printf("banana == banana? %i\n", compara);
    // 0: são iguais

    compara = strcmp("banana", "BANANA");
    printf("banana == BANANA? %i\n", compara);
    // 1: maiúscula é antes de minúscula

    char *tem_a_letra_A = strchr("sergipe", 'a');
    printf("Sergipe tem a letra A? %s\n", tem_a_letra_A);

    tem_a_letra_A = strchr("roraima", 'a');
    printf("Roraima tem a letra A? %s\n", tem_a_letra_A);

    char *tem_silva = strstr("joao da silva", "silva");
    printf("O nome joao da silva tem silva? %s\n", tem_silva);


    return 0;
}