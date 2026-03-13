#include <stdio.h>

int main() {
    int data[5];
    int j, temp;

    printf("Enter 5 integers: ");
    for(j = 0; j < 5; j++) {
        scanf("%d", &data[j]);
    }

    temp = data[4];

    for(j = 4; j > 0; j--) {
        data[j] = data[j - 1];
    }

    data[0] = temp;

    printf("Shifted array: ");
    for(j = 0; j < 5; j++) {
        printf("%d ", data[j]);
    }
    printf("\n");

    return 0;
}
