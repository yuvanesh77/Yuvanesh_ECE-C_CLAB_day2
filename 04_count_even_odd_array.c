#include <stdio.h>

int main() {
    int n, even_count = 0, odd_count = 0;
    printf("Enter N: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] % 2 == 0)
            even_count++;
        else
            odd_count++;
    }

    printf("Even count = %d\n", even_count);
    printf("Odd count = %d\n", odd_count);

    return 0;
}
