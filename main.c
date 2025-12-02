#include <stdio.h>
#include <string.h>

#define MAX 100
#define TAM 50

int main() {
    char itens[MAX][TAM];
    int ids[MAX];
    int quantidade = 0;
    int proximo_id = 1;
    int opcao;

    do {
        printf("\nMenu:\n");
        printf("1 - Inserir item\n");
        printf("2 - Listar itens\n");
        printf("3 - Atualizar item\n");
        printf("4 - Excluir item\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        getchar();

        if (opcao == 1) {
            printf("Digite o item: ");
            fgets(itens[quantidade], TAM, stdin);
            itens[quantidade][strcspn(itens[quantidade], "\n")] = '\0';

            ids[quantidade] = proximo_id;
            proximo_id++;
            quantidade++;

        } else if (opcao == 2) {
            for (int i = 0; i < quantidade; i++) {
                printf("[ID %d] %s\n", ids[i], itens[i]);
            }

        } else if (opcao == 3) {
            int id;
            printf("Digite o ID do item: ");
            scanf("%d", &id);
            getchar();

            for (int i = 0; i < quantidade; i++) {
                if (ids[i] == id) {
                    printf("Novo valor: ");
                    fgets(itens[i], TAM, stdin);
                    itens[i][strcspn(itens[i], "\n")] = '\0';
                }
            }

        } else if (opcao == 4) {
            int id;
            printf("Digite o ID para excluir: ");
            scanf("%d", &id);
            getchar();

            for (int i = 0; i < quantidade; i++) {
                if (ids[i] == id) {
                    for (int j = i; j < quantidade - 1; j++) {
                        strcpy(itens[j], itens[j + 1]);
                        ids[j] = ids[j + 1];
                    }
                    quantidade--;
                    break;
                }
            }
        }

    } while (opcao != 0);

    return 0;
}
