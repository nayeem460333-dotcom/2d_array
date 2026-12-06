// Program: Transpose Of Matrix
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int r, c, i, j, a[10][10];                           // matrix of up to 10 x 10
    printf("Enter rows and columns: ");                  // ask the user for input
    scanf("%d %d", &r, &c);                              // read r, c
    printf("Enter matrix elements:\n");                  // ask the user for input
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);   // read each element of the row
    printf("Transpose:\n");                              // print heading
    for (j = 0; j < c; j++) {                            // loop over columns
        // print one column of the original as a row
        for (i = 0; i < r; i++) printf("%d\t", a[i][j]);
        printf("\n");                                    // new line
    }
    return 0;                                            // program ended successfully
}
