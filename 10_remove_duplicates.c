#include <stdio.h>

int main() {
    int n;
    printf("Enter N: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("After removing duplicates:\n");
    for (int i = 0; i < n; i++) {
        int is_dup = 0;
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                is_dup = 1;
                break;
            }
        }
        if (!is_dup) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");

    return 0;
}
