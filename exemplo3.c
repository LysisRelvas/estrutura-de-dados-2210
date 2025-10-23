#include <stdio.h>
 
int main(){
float preco_tomate = 4.78;
float preco_cenoura = 3.29;
float preco_limao = 5.97;
 
printf("Tomate à %.2f o quilo \n", preco_tomate); // 2 casas decimais
printf("Cenoura por apenas %.1f o quilo \n", preco_cenoura); // 1 casa decimal
printf("E o quilo do limão está saindo por %.0f \n", preco_limao); // 0 casas decimais
    return 0;
}
