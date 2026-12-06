// Program: Smallest Element
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int r, c, i, j, a[10][10];                           // matrix of up to 10 x 10
    printf("Enter rows and columns: ");                  // ask the user for input
    scanf("%d %d", &r, &c);                              // read r, c
    printf("Enter matrix elements:\n");                  // ask the user for input
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);   // read each element of the row
    int min = a[0][0];                                   // assume the first element is the smallest
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++)                          // loop over columns
            if (a[i][j] < min) min = a[i][j];            // found a smaller element, update min
    printf("Smallest element = %d\n", min);              // print the smallest
    return 0;                                            // program ended successfully
}
