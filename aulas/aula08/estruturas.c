#include <stdio.h>

    int main() {
    // tipo personalizado  
    struct contato_t {
        char nome[61];
        long int telefone;
    };

    struct ponto_t {
        int x;
        int y;
    };


    struct contato_t contatos[5];
    for (int i = 0; i < 5; i++) {

        printf("Preencha com os dados do contato:\n");
        printf("Nome: ");
        scanf("%[^\n]s", contatos[i].nome);
        while(getchar() != '\n');

        printf("Telefone: ");
        scanf("%li", &contatos[i].telefone);
        while(getchar() != '\n');

    }
    printf("\n");

    printf("== Sua agenda de contatos ===\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%s - %li\n", contatos[i].nome, contatos[i].telefone);
    }
    printf("\n");

    // buscar contato

    int procurado = 0;
    int achei = -1;
    printf("Busque um contato com o numero do indice: ");
    scanf("%i", &procurado);
    while(getchar() != '\n');

    for (int i=0; i<5; i++) {
        if (procurado == i) {
            achei = i;
            break;
        }
    }
    
    if (achei < 0) {
        printf("O contato %i não foi encontrado na agenda\n", procurado);
    } else {
        printf("Achei o contato: %s - %li\n", contatos[achei].nome, contatos[achei].telefone);
    }
    return 0;
}