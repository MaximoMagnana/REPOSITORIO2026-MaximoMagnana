#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char codigo[5];

    printf("\nIngrese la palabra: ");
    scanf("%s", codigo);

    if (strcmp(codigo, "hola") == 0) {
        printf("\nLa palabra ingresada es: %s", codigo);
    } else {
        printf("\nError, palabra incorrecta");
    }

    return 0;
}
