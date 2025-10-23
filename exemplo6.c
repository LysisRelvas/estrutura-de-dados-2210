#include <stdio.h>
 
int main() {
    float decimal;
    double outro_decimal;
// Lê um número decimal do tipo float
printf("Digite um número decimal: ");
scanf("%f", &decimal);
 
// Lê um número decimal do tipo double
printf("Digite outro número decimal: ");
scanf("%lf", &outro_decimal);
 
// Exibe os números lidos
printf("Primeiro número: %.2f\n", decimal);
printf("Segundo número: %.2f\n", outro_decimal);
return 0;
}