// Program: Interchange Two Rows
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int r, c, i, j, a[10][10], r1, r2, temp;             // r1, r2 = rows to swap
    printf("Enter rows and columns: ");                  // ask the user for input
    scanf("%d %d", &r, &c);                              // read r, c
    printf("Enter matrix elements:\n");                  // ask the user for input
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);   // read each element of the row
    printf("Enter two row numbers to interchange: ");    // ask the user for input
    scanf("%d %d", &r1, &r2);                            // read r1, r2
    if (r1 < 1 || r1 > r || r2 < 1 || r2 > r) {          // row numbers must be between 1 and r
        printf("Invalid row number\n");                  // show error message
        return 0;                                        // stop the program here (invalid input)
    }
    for (j = 0; j < c; j++) {                            // loop over columns
        temp = a[r1 - 1][j];                             // save element of first row in temp
        a[r1 - 1][j] = a[r2 - 1][j];                     // copy second row element into first row
        a[r2 - 1][j] = temp;                             // put saved element into second row
    }
    printf("Matrix after interchange:\n");               // print heading
    for (i = 0; i < r; i++) {                            // loop over rows
        // print one row
        for (j = 0; j < c; j++) printf("%d\t", a[i][j]);
        printf("\n");                                    // new line
    }
    return 0;                                            // program ended successfully
}
