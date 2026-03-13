#include <stdio.h>

int main() {
    char word[50];
    int v = 0, c = 0, i = 0;
    char ch;

    printf("Enter a word: ");
    scanf("%s", word);

    while (word[i] != '\0') {
        ch = word[i];
        // Check if it is a letter
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            // Check if it is a vowel
            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
                ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
                v++;
            } else {
                c++;
            }
        }
        i++;
    }

    printf("Vowels: %d\n", v);
    printf("Consonants: %d\n", c);

    return 0;
}
