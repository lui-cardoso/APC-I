#include <stdio.h>
int main () {

    int num = 0;
    int incremento_prefixo = ++num;
    printf("Digite um número inteiro\n");
    scanf("%i", &num);
    int incremento_sufixo = num++;
    


    return 0;
}