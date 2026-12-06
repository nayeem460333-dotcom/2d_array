// Program: Matrix Transpose
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int r, c, i, j, A[10][10], T[10][10];                // T stores the transpose
    printf("Enter rows and columns: ");                  // ask the user for input
    scanf("%d %d", &r, &c);                              // read r, c
    printf("Enter elements of the matrix:\n");           // ask the user for input
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) scanf("%d", &A[i][j]);   // read each element of A
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) T[j][i] = A[i][j];       // swap row and column index
    printf("Transpose of the matrix:\n");                // print heading
    for (i = 0; i < c; i++) {                            // loop over rows of the transpose (= columns of original)
        // print one row of the transpose
        for (j = 0; j < r; j++) printf("%d\t", T[i][j]);
        printf("\n");                                    // new line
    }
    return 0;                                            // program ended successfully
}
