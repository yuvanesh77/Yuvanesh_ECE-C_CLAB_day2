#include <stdio.h>
#include <string.h>

int main() {
    char s1[1000], s2[1000];
    printf("String 1: ");
    scanf("%999s", s1);
    printf("String 2: ");
    scanf("%999s", s2);

    int cmp = strcmp(s1, s2);
    if (cmp == 0)
        printf("Both strings are equal.\n");
    else if (cmp < 0)
        printf("First string is smaller alphabetically.\n");
    else
        printf("Second string is smaller alphabetically.\n");

    return 0;
}
