#include <stdio.h>
#include <string.h>

int main() {

    char nomes[10][50];
    int total = 0;
    int opcao;
    char busca[50];

    do {
        printf("\n=== SISTEMA DE CADASTRO ===\n");
        printf("1 - Cadastrar nome\n");
        printf("2 - Listar nomes\n");
        printf("3 - Buscar nome\n");
        printf("4 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        getchar();

        switch(opcao) {

            case 1:
                if(total < 10) {
                    printf("Digite o nome: ");
                    fgets(nomes[total], 50, stdin);
                    nomes[total][strcspn(nomes[total], "\n")] = 0;
                    total++;
                    printf("Nome cadastrado com sucesso!\n");
                } else {
                    printf("Limite de nomes atingido.\n");
                }
                break;

            case 2:
                printf("\nLista de nomes:\n");
                for(int i = 0; i < total; i++) {
                    printf("%d - %s\n", i + 1, nomes[i]);
                }
                break;

            case 3:
                printf("Digite o nome para buscar: ");
                fgets(busca, 50, stdin);
                busca[strcspn(busca, "\n")] = 0;

                for(int i = 0; i < total; i++) {
                    if(strcmp(nomes[i], busca) == 0) {
                        printf("Nome encontrado!\n");
                        break;
                    }
                }
                break;

        }

    } while(opcao != 4);

    return 0;
}
