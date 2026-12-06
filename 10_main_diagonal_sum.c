// Program: Main Diagonal Sum
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int n, i, j, a[10][10], sum = 0;                     // n x n square matrix
    printf("Enter order of square matrix: ");            // ask the user for input
    scanf("%d", &n);                                     // read n
    printf("Enter matrix elements:\n");                  // ask the user for input
    for (i = 0; i < n; i++)                              // loop over rows
        for (j = 0; j < n; j++) scanf("%d", &a[i][j]);   // read each element of the row
    for (i = 0; i < n; i++) sum += a[i][i];              // add the diagonal elements a[0][0], a[1][1], ...
    printf("Sum of main diagonal = %d\n", sum);          // print the diagonal sum
    return 0;                                            // program ended successfully
}
