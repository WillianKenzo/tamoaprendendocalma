#include   <stdio.h>

int main() {

    float vendas[7], soma = 0;

    for (int i = 0; i < 7; i++) {
        printf("Digite a venda do dia %dº: ", i + 1)
        scanf("%f", &vendas[i]);
        soma += vendas[i];
    }
    printf("Soma da semana: R$ %.2f\n", soma);
}

 