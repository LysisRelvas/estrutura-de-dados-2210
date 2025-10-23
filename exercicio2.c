#include <stdio.h>
#include <string.h>

    int main() {

    char nome[30];
    int idade;
    char cidade[20];
    char cargo[30];
    float pretensao_salarial;

    printf("Nome: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = '\0';

    printf("Idade: ");
    scanf("%d", &idade);
    getchar();
 
    printf("Cidade: ");
    fgets(cidade, sizeof(cidade), stdin);
    cidade[strcspn(cidade, "\n")] = '\0';

    printf("Cargo: ");
    fgets(cargo, sizeof(cargo), stdin);
    cargo[strcspn(cargo, "\n")] = '\0';

    printf("Pretensão Salarial: ");
    scanf("%f", &pretensao_salarial);
 
    printf("\n-- Valores informados --\n");
    printf("Nome: %s\n", nome);
    printf("Idade: %d\n", idade);
    printf("Cidade: %s\n", cidade);
    printf("Cargo: %s\n", cargo);
    printf("Pretensão Salarial: %.2f\n", pretensao_salarial);

    return (0);


}