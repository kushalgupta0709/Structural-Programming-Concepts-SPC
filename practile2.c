// Problem statement
// Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).
// Input format
// The first line contains an integer N.
// The next N lines each contain N space-separated integers.
// Output format
// Print two lines: the primary diagonal sum on the first line and the secondary diagonal sum on the second line.
// Constraints
// 1 ≤ N ≤ 10
// -1000 ≤ element ≤ 1000
// Sample input
// 3
// 1 2 3
// 4 5 6
// 7 8 9
// Sample output
// 15
// 15


#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }
    int a[10][10];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    int primary_sum = 0;
    int secondary_sum = 0;
    for (int i = 0; i < n; i++) {
        primary_sum += a[i][i];
        secondary_sum += a[i][n - 1 - i];
    }
    printf("%d\n", primary_sum);
    printf("%d\n", secondary_sum);
    return 0;
}
