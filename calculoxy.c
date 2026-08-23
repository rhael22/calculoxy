#include <stdio.h>

int main() {
    float x, y;
    char continuar;

    do {

    // 1. Pede apenas o valor x
    printf("Digite o valor de x: ");
    scanf("%f", &x);

    // 2. Aplica a regra fixaa de 3 * x + 2
    y = 3.0f * x + 2.0f;

    // 3. Exibe o resultado de y
    printf("Para x = %.2f, o resultado de y(x) = 3x +2 e: %.2f\n", x, y);

    // 4. Loop
    printf("\nDeseja fazer outro calculo? (S/N): ");
    scanf(" %c", &continuar); 

    } while (continuar == 's' || continuar == 'S');

    printf("Programa finalizado. Obrigado por utilizar!");
    
    return 0;

}