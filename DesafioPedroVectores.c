#include <stdio.h>

int vector[5];
int stop = 1;
int num;
int main()
{
    for(int i=0; i<5; i++)
    {
    printf("ingrese los valores para cada lugar del vector: ");
    scanf("%d", &vector[i]);
    }
    printf("Deseas modificar o mostrar un dato?(1 si, 0 no)");
    scanf("%d", &stop);
    while(stop==1)
    {
    printf("\n ¿A que dato queres acceder?(que sean valores del 0 al 4)");
    scanf("%d", &num);
    printf("%d", vector[num]);
    printf("\n ¿Que dato deseas modificar?(que sean valores del 0 al 4)");
    scanf("%d", &num);
    printf("\n ¿Que valor le queres dar?");
    scanf("%d", &vector[num]);
    printf("\n ¿Deseas continuar pidiendo datos?(1 si, 0 no)");
    scanf("%d", &stop);
    }
}
