// Program: Interchange Two Columns
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int r, c, i, j, a[10][10], c1, c2, temp;             // c1, c2 = columns to swap
    printf("Enter rows and columns: ");                  // ask the user for input
    scanf("%d %d", &r, &c);                              // read r, c
    printf("Enter matrix elements:\n");                  // ask the user for input
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);   // read each element of the row
    // ask the user for input
    printf("Enter two column numbers to interchange: ");
    scanf("%d %d", &c1, &c2);                            // read c1, c2
    if (c1 < 1 || c1 > c || c2 < 1 || c2 > c) {          // column numbers must be between 1 and c
        printf("Invalid column number\n");               // show error message
        return 0;                                        // stop the program here (invalid input)
    }
    for (i = 0; i < r; i++) {                            // loop over rows
        temp = a[i][c1 - 1];                             // save element of first column in temp
        a[i][c1 - 1] = a[i][c2 - 1];                     // copy second column element into first column
        a[i][c2 - 1] = temp;                             // put saved element into second column
    }
    printf("Matrix after interchange:\n");               // print heading
    for (i = 0; i < r; i++) {                            // loop over rows
        // print one row
        for (j = 0; j < c; j++) printf("%d\t", a[i][j]);
        printf("\n");                                    // new line
    }
    return 0;                                            // program ended successfully
}
