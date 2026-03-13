#include <stdio.h>

int main() {
    char str[100];

    printf("Enter symbols, numbers, or spaces (letters will stop the input): ");
    scanf("%[^A-Za-z]", str);

    printf("You entered: %s\n", str);

    return 0;
}
