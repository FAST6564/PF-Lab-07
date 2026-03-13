#include <stdio.h>

int main() {
    int a[10], b[10];
    int n1 = 0, n2 = 0;
    int v, i;
    float s1 = 0, s2 = 0;

    for (i = 0; i < 10; i++) {
        printf("Mark: ");
        scanf("%d", &v);

        if (v == -1) break;

        if (v >= 5 && v <= 10) {
            a[n1] = v;
            s1 = s1 + v;
            n1++;
        } 
        else if (v >= 0 && v < 5) {
            b[n2] = v;
            s2 = s2 + v;
            n2++;
        }
    }

    printf("\nPass: ");
    for (i = 0; i < n1; i++) printf("%d ", a[i]);
    if (n1 > 0) printf("\nAvg: %.2f", s1 / n1);

    printf("\nFail: ");
    for (i = 0; i < n2; i++) printf("%d ", b[i]);
    if (n2 > 0) printf("\nAvg: %.2f", s2 / n2);

    return 0;
}
