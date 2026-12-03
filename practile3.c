// Write a recursive function int isSorted(int arr[], int n) that returns 1 if the first n elements are in non-decreasing order (equal neighbours are allowed), otherwise 0. No loops are allowed inside isSorted().
// Input Format: Line 1: n. Line 2: n space-separated integers.
// Output Format: Sorted or Not Sorted
// Constraints: 1 ≤ n ≤ 1000; -10⁶ ≤ arr[i] ≤ 10⁶
// Sample Input:
// 5
// 1 3 3 7 9
// Sample Output:
// Sorted

#include <stdio.h>
int isSorted(int arr[], int n ){
    if(n<=1){
        return 1;
    }
    if(arr[n-1]>=arr[n-2]){
        isSorted(arr,n-1);
    }
    else{
        return 0;
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<=n;i++){
        scanf("%d",&a[i]);
    }
    int res= isSorted(a,n);
    if(res==1){
        printf("Sorted");
    }
    else{
        printf("Not Sorted");
    }
    return 0;
}
