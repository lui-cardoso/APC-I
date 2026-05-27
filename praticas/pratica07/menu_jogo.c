#include <stdio.h>
int main() {

// Exibir um menu de jogo com as opções: 1 - Novo jogo, 2 - Continuar jogo, 3 - Ver pontuação e 4 - Sair. 
// Ler a opção do usuário repetidamente até que seja escolhida a opção "Sair". 
// Caso a opção seja inválida, informar o usuário.

printf("*** MENU ***\n");
printf("1 - Novo Jogo\n");
printf("2 - Continuar Jogo\n");
printf("3 - Ver pontuação\n");
printf("4 - Sair\n\n");

int selecao_menu = 0;

printf("Selecione uma opção: ");
scanf("%i", &selecao_menu);
while(getchar() != '\n');

while (selecao_menu >= 1 && selecao_menu <= 3) {
    printf("Selecione uma opção: ");
    scanf("%i", &selecao_menu);
    while(getchar() != '\n');
        while (selecao_menu < 1 || selecao_menu > 4) {
        printf("Opcão inválida! Tente de novo.\n");
        printf("Selecione uma opção: ");
        scanf("%i", &selecao_menu);
        while(getchar() != '\n');
    }
}



if (selecao_menu = 4) {
    printf("Saindo...\n\n");
}

return 0;
}