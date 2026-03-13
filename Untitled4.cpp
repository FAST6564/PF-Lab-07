#include <stdio.h>

int main() {
    char s[100];
    int i;

    printf("Enter message: ");
    scanf("%[^\n]", s);

    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = s[i] + 32;
        } 
        else if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = s[i] - 32;
        }
    }

    printf("Converted: %s\n", s);

    return 0;
}
