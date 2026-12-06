// Program: Sum Of Each Row
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int r, c, i, j, a[10][10], sum;                      // sum is reset for every row/column
    printf("Enter rows and columns: ");                  // ask the user for input
    scanf("%d %d", &r, &c);                              // read r, c
    printf("Enter matrix elements:\n");                  // ask the user for input
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);   // read each element of the row
    for (i = 0; i < r; i++) {                            // loop over rows
        sum = 0;                                         // reset sum for the next one
        for (j = 0; j < c; j++) sum += a[i][j];          // add the elements of this row
        printf("Sum of row %d = %d\n", i + 1, sum);      // print this row's sum
    }
    return 0;                                            // program ended successfully
}
