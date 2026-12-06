// Program: Check Square Matrix
#include <stdio.h>                                   // standard input/output library (printf, scanf)
int main() {                                         // program starts here
    int r, c;                                        // rows and columns
    printf("Enter rows and columns: ");              // ask the user for input
    scanf("%d %d", &r, &c);                          // read r, c
    if (r == c) printf("It is a square matrix\n");   // rows equal columns -> square
    else printf("It is not a square matrix\n");      // rows differ from columns
    return 0;                                        // program ended successfully
}
