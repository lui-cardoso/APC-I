#include <stdio.h>
#include <stdbool.h>

int main() {

    // armazena CONSTANTES

    enum dias_da_semana_e {
        domingo,
        segunda,
        terca,
        quarta,
        quinta,
        sexta,
        sabado
    };

    enum meses_do_ano_e {
        janeiro = 1, // começa a contagem do 1 em vez de 0
        fevereiro,
        marco,
        abril,
        maio,
        junho,
        julho,
        agosto,
        setembro,
        outubro,
        novembro,
        dezembro
    };

    enum sexo_e {
        masculino,
        feminino,
    };

    enum situacao_e {
        ativo,
        inativo
    };

    enum tipo_contato_e {
        particular,
        publico
    };

    struct contato_t {
        char nome[61];
        long int telefone;
        enum tipo_contato_e tipo; // valores que pode assumir (ativo, inativo)
    };

    bool esta_presente; // enumeração true/false
    esta_presente = false;

    return 0;
}