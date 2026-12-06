// Program: Count Even And Odd
#include <stdio.h>                                  // standard input/output library (printf, scanf)
int main() {                                        // program starts here
    int r, c, i, j, a[10][10], even = 0, odd = 0;   // even and odd counters
    printf("Enter rows and columns: ");             // ask the user for input
    scanf("%d %d", &r, &c);                         // read r, c
    printf("Enter matrix elements:\n");             // ask the user for input
    for (i = 0; i < r; i++)                         // loop over rows
        for (j = 0; j < c; j++) {                   // loop over columns
            scanf("%d", &a[i][j]);                  // read a[i][j]
            if (a[i][j] % 2 == 0) even++;           // divisible by 2 -> even
            else odd++;                             // otherwise odd
        }
    printf("Even = %d\nOdd = %d\n", even, odd);     // print both counts
    return 0;                                       // program ended successfully
}
