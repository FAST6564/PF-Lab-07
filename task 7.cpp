#include <stdio.h>

int main() {
    int id[10];
    int i, j;

    printf("Enter 10 IDs: ");
    for (i = 0; i < 10; i++) {
        scanf("%d", &id[i]);
    }

    for (i = 0; i < 10; i++) {
        // If it's already -1, skip it
        if (id[i] == -1) continue;

        for (j = i + 1; j < 10; j++) {
            if (id[i] == id[j]) {
                id[j] = -1; // Mark duplicate
            }
        }
    }

    printf("Updated IDs: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", id[i]);
    }
    printf("\n");

    return 0;
}
