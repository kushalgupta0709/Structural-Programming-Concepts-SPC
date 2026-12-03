/*Write a C program that reads two matrices A (R1 × C1) and B (R2 × C2) and prints their product A × B. Multiplication is possible only when C1 equals R2. If it is not possible, print "Multiplication not possible".
Input format
Line 1: two integers R1 and C1.
Next R1 lines: C1 integers each (matrix A).
Next line: two integers R2 and C2.
Next R2 lines: C2 integers each (matrix B).
Output format
If C1 = R2, print the R1 × C2 product matrix, each row on a new line, elements separated by a single space.
Otherwise print: Multiplication not possible
Sample input
2 2
1 2
3 4
2 2
5 6
7 8
Sample output
19 22
43 50 */

#include <stdio.h>

int main(void) {
    int r1, c1, r2, c2;

    if (scanf("%d %d", &r1, &c1) != 2) {
        return 0;
    }

    int a[10][10];
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);}}
    if (scanf("%d %d", &r2, &c2) != 2) {
        return 0;}
    int b[10][10];
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);}}

    if (c1 != r2) {
        printf("Multiplication not possible\n");
        return 0;}
    int prod[10][10] = {0};
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            int sum = 0;
            for (int k = 0; k < c1; k++) {
                sum += a[i][k] * b[k][j];
            }
            prod[i][j] = sum;}}
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            if (j > 0) {
                printf(" ");}
            printf("%d", prod[i][j]);}
        printf("\n");}
    return 0;
}
