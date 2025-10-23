#include <stdio.h>
 
int main() {
    char nome[30];
    // Lê um texto
printf("Digite seu nome: ");
fgets(nome, sizeof(nome), stdin);
 
// Mostra o texto lido
printf("Olá, %s!", nome);
    return 0;
}