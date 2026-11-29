#include <stdio.h>
#include "operaciones.h"

int main() {
    int opcion;
    double num1, num2, resultado;

    do {
        printf("\n===== CALCULADORA =====\n");
        printf("1. Suma\n");
        printf("2. Resta\n");
        printf("3. Multiplicacion\n");
        printf("4. Division\n");
        printf("5. Salir\n");
        printf("Selecciona una opcion: ");
        scanf("%d", &opcion);

        if (opcion >= 1 && opcion <= 4) {
            printf("Ingresa el primer numero: ");
            scanf("%lf", &num1);

            printf("Ingresa el segundo numero: ");
            scanf("%lf", &num2);

            if (opcion == 1) {
                resultado = sumar(num1, num2);
                printf("Resultado: %.2lf\n", resultado);
            }
            else if (opcion == 2) {
                resultado = restar(num1, num2);
                printf("Resultado: %.2lf\n", resultado);
            }
            else if (opcion == 3) {
                resultado = multiplicar(num1, num2);
                printf("Resultado: %.2lf\n", resultado);
            }
            else if (opcion == 4) {
                if (dividir(num1, num2, &resultado)) {
                    printf("Resultado: %.2lf\n", resultado);
                } else {
                    printf("Error: no se puede dividir entre cero.\n");
                }
            }
        }
        else if (opcion != 5) {
            printf("Opcion no valida. Intenta de nuevo.\n");
        }

    } while (opcion != 5);

    printf("Gracias por utilizar la calculadora.\n");

    return 0;
}

