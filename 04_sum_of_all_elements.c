// Program: Sum Of All Elements
#include <stdio.h>                               // standard input/output library (printf, scanf)
int main() {                                     // program starts here
    int r, c, i, j, a[10][10], sum = 0;          // sum of all elements
    printf("Enter rows and columns: ");          // ask the user for input
    scanf("%d %d", &r, &c);                      // read r, c
    printf("Enter matrix elements:\n");          // ask the user for input
    for (i = 0; i < r; i++)                      // loop over rows
        for (j = 0; j < c; j++) {                // loop over columns
            scanf("%d", &a[i][j]);               // read a[i][j]
            sum += a[i][j];                      // add this element to the total
        }
    printf("Sum of all elements = %d\n", sum);   // print the total
    return 0;                                    // program ended successfully
}
