
#include <stdio.h>

int main() {

    int AND[4][3];
    int OR[4][3];
    int XOR[4][3];
    int NAND[4][3];

    int A, B;

    for (int i = 0; i < 4; i++) {

        A = (i == 0 || i == 1) ? 0 : 1;
        B = (i == 0 || i == 2) ? 0 : 1;

        AND[i][0] = A;
        AND[i][1] = B;
        AND[i][2] = A && B;

        OR[i][0] = A;
        OR[i][1] = B;
        OR[i][2] = A || B;

        XOR[i][0] = A;
        XOR[i][1] = B;
        XOR[i][2] = A ^ B;

        NAND[i][0] = A;
        NAND[i][1] = B;
        NAND[i][2] = !(A && B);
    }
    printf("\nTABLA AND\n");
    printf("A  B  S\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d  ", AND[i][j]);
        }
        printf("\n");
    }

    printf("\nTABLA OR\n");
    printf("A  B  S\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d  ", OR[i][j]);
        }
        printf("\n");
    }

    printf("\nTABLA XOR\n");
    printf("A  B  S\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d  ", XOR[i][j]);
        }
        printf("\n");
    }

    printf("\nTABLA NAND\n");
    printf("A  B  S\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d  ", NAND[i][j]);
        }
        printf("\n");
    }

    return 0;
}
