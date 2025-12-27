#include <stdio.h>
int main() {
    int n;
    printf("Enter size of matrix: ");
    scanf("%d", &n);
    int arr[n][n];
    printf("Enter elements:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Diagonal elements are:\n");
    printf("Main Diagonal: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i][i]);
    }
    printf("\nSecondary Diagonal: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i][n - i - 1]);
    }
    return 0;
}
