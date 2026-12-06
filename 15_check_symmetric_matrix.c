// Program: Check Symmetric Matrix
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int n, i, j, a[10][10], symmetric = 1;               // n x n square matrix
    printf("Enter order of square matrix: ");            // ask the user for input
    scanf("%d", &n);                                     // read n
    printf("Enter matrix elements:\n");                  // ask the user for input
    for (i = 0; i < n; i++)                              // loop over rows
        for (j = 0; j < n; j++) scanf("%d", &a[i][j]);   // read each element of the row
    for (i = 0; i < n; i++)                              // loop over rows
        for (j = 0; j < n; j++)                          // go through every column
            if (a[i][j] != a[j][i]) symmetric = 0;       // a[i][j] must equal a[j][i], otherwise not symmetric
    // flag still 1 -> symmetric
    if (symmetric) printf("The matrix is symmetric\n");
    else printf("The matrix is not symmetric\n");        // flag became 0 -> not symmetric
    return 0;                                            // program ended successfully
}
