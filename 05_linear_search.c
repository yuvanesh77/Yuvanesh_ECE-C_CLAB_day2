#include <stdio.h>

int main() {
    int n, key, found = -1;
    printf("Enter N: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Search element: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = i + 1;
            break;
        }
    }

    if (found != -1)
        printf("Element found at position %d\n", found);
    else
        printf("Element Not Found\n");

    return 0;
}
