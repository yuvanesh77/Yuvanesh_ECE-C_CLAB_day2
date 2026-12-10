#include <stdio.h>

int main() {
    int m, n;
    printf("Enter rows (M) and columns (N): ");
    scanf("%d %d", &m, &n);

    int mat[m][n];
    printf("Enter matrix elements:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    int max_sum = 0, max_row = 1;
    for (int i = 0; i < m; i++) {
        int row_sum = 0;
        for (int j = 0; j < n; j++) {
            row_sum += mat[i][j];
        }
        printf("Row %d Sum = %d\n", i + 1, row_sum);
        if (i == 0 || row_sum > max_sum) {
            max_sum = row_sum;
            max_row = i + 1;
        }
    }

    printf("Highest Sum = %d\n", max_sum);
    printf("Highest Sum Row = %d\n", max_row);

    return 0;
}
