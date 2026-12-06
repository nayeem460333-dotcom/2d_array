// Program: Sum Of Each Column
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int r, c, i, j, a[10][10], sum;                      // sum is reset for every row/column
    printf("Enter rows and columns: ");                  // ask the user for input
    scanf("%d %d", &r, &c);                              // read r, c
    printf("Enter matrix elements:\n");                  // ask the user for input
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);   // read each element of the row
    for (j = 0; j < c; j++) {                            // loop over columns
        sum = 0;                                         // reset sum for the next one
        for (i = 0; i < r; i++) sum += a[i][j];          // add the elements of this column
        printf("Sum of column %d = %d\n", j + 1, sum);   // print this column's sum
    }
    return 0;                                            // program ended successfully
}
