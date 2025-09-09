//Atividade Cardápio Digital De Restaurante PauloHenriqueNunesPereira
#include <stdio.h>

void exibirMenu() {
    printf("\n========= CARDAPIO DIGITAL =========\n");
    printf("1 - Ver Cardapio\n");
    printf("2 - Finalizar Pedido\n");
    printf("0 - Sair\n");
    printf("Escolha uma opcao: ");
}

float fazerPedido() {
    int opcao;
    float total = 0.0;

    do {
        printf("\n------ CARDAPIO ------\n");
        printf("1 - Prato: Lasanha - R$ 25.00\n");
        printf("2 - Prato: Hamburguer - R$ 20.00\n");
        printf("3 - Bebida: Suco Natural - R$ 8.00\n");
        printf("4 - Bebida: Refrigerante - R$ 6.00\n");
        printf("5 - Sobremesa: Pudim - R$ 10.00\n");
        printf("6 - Sobremesa: Sorvete - R$ 12.00\n");
        printf("0 - Voltar ao Menu Principal\n");
        printf("Escolha um item: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1: total += 25.0; printf("Lasanha adicionada ao pedido.\n"); break;
            case 2: total += 20.0; printf("Hambúrguer adicionado ao pedido.\n"); break;
            case 3: total += 8.0; printf("Suco Natural adicionado ao pedido.\n"); break;
            case 4: total += 6.0; printf("Refrigerante adicionado ao pedido.\n"); break;
            case 5: total += 10.0; printf("Pudim adicionado ao pedido.\n"); break;
            case 6: total += 12.0; printf("Sorvete adicionado ao pedido.\n"); break;
            case 0: printf("Retornando ao menu principal...\n"); break;
            default: printf("Opçao invalida. Tente novamente.\n");
        }

        printf("Subtotal atual: R$ %.2f\n", total);

    } while(opcao != 0);

    return total;
}

int main() {
    int escolha;
    float totalPedido = 0.0;
    const float DESCONTO = 0.10; // 10%
    const float LIMITE_DESCONTO = 50.0;

    printf("Bem-vindo ao Cardapio Digital do Restaurante Paulo Pereira!\n");

    do {
        exibirMenu();
        scanf("%d", &escolha);

        switch(escolha) {
            case 1:
                totalPedido += fazerPedido();
                break;
            case 2:
                if (totalPedido > 0) {
                    printf("\n----- RESUMO DO PEDIDO -----\n");
                    printf("Total antes do desconto: R$ %.2f\n", totalPedido);

                    if (totalPedido >= LIMITE_DESCONTO) {
                        float desconto = totalPedido * DESCONTO;
                        totalPedido -= desconto;
                        printf("Desconto aplicado: R$ %.2f\n", desconto);
                    } else {
                        printf("Pedido abaixo de R$ %.2f. Sem desconto aplicado.\n", LIMITE_DESCONTO);
                    }

                    printf("Valor final: R$ %.2f\n", totalPedido);
                    printf("Obrigado pelo seu pedido!\n");
                    totalPedido = 0.0; // Reinicia para nova sessão
                } else {
                    printf("Nenhum item foi adicionado ao pedido.\n");
                }
                break;
            case 0:
                printf("Encerrando o programa. Volte sempre!\n");
                break;
            default:
                printf("Opçao invalida. Por favor, escolha novamente.\n");
        }

    } while(escolha != 0);

    return 0;
}
