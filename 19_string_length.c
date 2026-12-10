#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    printf("Enter string: ");
    scanf("%999s", str);

    int len_strlen = strlen(str);

    int len_manual = 0;
    while (str[len_manual] != '\0') {
        len_manual++;
    }

    printf("String length (using strlen) = %d\n", len_strlen);
    printf("String length (without strlen) = %d\n", len_manual);

    return 0;
}
