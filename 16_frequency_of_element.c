// Program: Frequency Of Element
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int r, c, i, j, a[10][10], key, count = 0;           // key = value to count
    printf("Enter rows and columns: ");                  // ask the user for input
    scanf("%d %d", &r, &c);                              // read r, c
    printf("Enter matrix elements:\n");                  // ask the user for input
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);   // read each element of the row
    printf("Enter element to count: ");                  // ask the user for input
    scanf("%d", &key);                                   // read key
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++)                          // loop over columns
            if (a[i][j] == key) count++;                 // match found, count it
    printf("%d appears %d time(s)\n", key, count);       // print the frequency
    return 0;                                            // program ended successfully
}
