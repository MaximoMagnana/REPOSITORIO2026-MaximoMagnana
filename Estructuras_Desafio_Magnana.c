#include <stdio.h>

typedef struct {
    int edad;
    char iniciales[10];
    char tipoSangre[5];
    float altura;
} Paciente;

int main() {

    Paciente paciente;
    int opcion;

    printf("Ingrese la edad del paciente: ");
    scanf("%d", &paciente.edad);

    printf("Ingrese las iniciales: ");
    scanf("%9s", paciente.iniciales);

    printf("Ingrese el tipo de sangre: ");
    scanf("%4s", paciente.tipoSangre);

    printf("Ingrese la altura en metros(Ej: 1.75): ");
    scanf("%f", &paciente.altura);

    do {
        printf("1. Imprimir edad\n");
        printf("2. Imprimir iniciales\n");
        printf("3. Imprimir tipo de sangre\n");
        printf("4. Imprimir altura\n");
        printf("5. Salir\n");

        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {

            case 1:
                printf("Edad: %d anos\n", paciente.edad);
                break;

            case 2:
                printf("Iniciales: %s\n", paciente.iniciales);
                break;

            case 3:
                printf("Tipo de sangre: %s\n", paciente.tipoSangre);
                break;

            case 4:
                printf("Altura: %.2f metros\n", paciente.altura);
                break;

            case 5:
                break;

            default:
                printf("Opcion no valida. Intente nuevamente.\n");
        }

    } while (opcion != 5);

    return 0;
}
