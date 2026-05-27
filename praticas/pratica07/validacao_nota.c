#include <stdio.h>
int main() {

// Ler uma nota do usuário até que o valor esteja entre 0 e 10. Exibir a nota válida lida.

int nota = 0;
printf("Insira sua nota: ");
scanf("%i", &nota);
while(getchar() != '\n');

while(nota < 0 || nota > 10) {
    printf("Nota inválida! Tente de novo.\n");
    scanf("%i", &nota);
    while(getchar() != '\n');
}

printf("Nota inserida: %i\n\n", nota);

return 0;
}