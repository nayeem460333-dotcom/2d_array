// Program: Add Two Matrices
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int r, c, i, j, A[10][10], B[10][10], S[10][10];     // S stores A + B
    printf("Enter rows and columns: ");                  // ask the user for input
    scanf("%d %d", &r, &c);                              // read r, c
    printf("Enter matrix A:\n");                         // ask the user for input
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) scanf("%d", &A[i][j]);   // read each element of A
    printf("Enter matrix B:\n");                         // ask the user for input
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) scanf("%d", &B[i][j]);   // read each element of B
    for (i = 0; i < r; i++)                              // loop over rows
        // add matching elements
        for (j = 0; j < c; j++) S[i][j] = A[i][j] + B[i][j];
    printf("Sum:\n");                                    // print heading
    for (i = 0; i < r; i++) {                            // loop over rows
        // print one row of the sum
        for (j = 0; j < c; j++) printf("%d\t", S[i][j]);
        printf("\n");                                    // new line
    }
    return 0;                                            // program ended successfully
}
