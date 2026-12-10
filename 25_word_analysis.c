#include <stdio.h>

int main() {
    char sentence[1000];
    printf("Enter sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    int chars = 0, words = 0, spaces = 0;
    int in_word = 0;

    for (int i = 0; sentence[i] != '\0'; i++) {
        char ch = sentence[i];
        if (ch == '\n') continue;

        chars++;
        if (ch == ' ') {
            spaces++;
            in_word = 0;
        } else {
            if (!in_word) {
                words++;
                in_word = 1;
            }
        }
    }

    int without_spaces = chars - spaces;
    printf("Characters = %d\n", chars);
    printf("Words = %d\n", words);
    printf("Spaces = %d\n", spaces);
    printf("Characters without spaces = %d\n", without_spaces);

    return 0;
}
