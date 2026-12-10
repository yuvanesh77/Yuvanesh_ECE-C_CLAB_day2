#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    printf("Enter string: ");
    scanf("%999s", str);

    int left = 0;
    int right = strlen(str) - 1;
    int is_pal = 1;

    while (left < right) {
        if (str[left] != str[right]) {
            is_pal = 0;
            break;
        }
        left++;
        right--;
    }

    if (is_pal)
        printf("Palindrome String\n");
    else
        printf("Not a Palindrome String\n");

    return 0;
}
