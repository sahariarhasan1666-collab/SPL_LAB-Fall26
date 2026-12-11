#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array:");
    scanf("%d", &n);
    int a[n], b[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int j = 0, i = n - 1; i >= 0; j++, i--) {
        b[i] = a[j];
    }
    printf("A:");
    for (int i = 0, j = 0; i < n; i++, j++) {
        printf("%d", a[i]);
    }
    printf("\nB:");
    for (int i = 0, j = 0; i < n; i++, j++) {
        printf("%d", b[i]);
    }
    return 0;
}

