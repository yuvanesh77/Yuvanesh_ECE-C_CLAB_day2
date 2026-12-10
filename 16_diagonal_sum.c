#include <stdio.h>

int main() {
    int n, primary_sum = 0, secondary_sum = 0;
    printf("Enter size of square matrix (N): ");
    scanf("%d", &n);

    int mat[n][n];
    printf("Enter matrix elements:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
            if (i == j) primary_sum += mat[i][j];
            if (i + j == n - 1) secondary_sum += mat[i][j];
        }
    }

    printf("Primary diagonal sum = %d\n", primary_sum);
    printf("Secondary diagonal sum = %d\n", secondary_sum);

    return 0;
}
