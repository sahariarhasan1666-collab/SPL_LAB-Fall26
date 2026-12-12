#include <stdio.h>
#include <stdlib.h>
int main() {
    int n, m, x = 0;
    int ck = 0;
    printf("Enter SIze A :");
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter SIze B :");
    scanf("%d", &m);
    int b[m];
    for (int i = 0; i < m; i++) {
        scanf("%d", &b[i]);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (a[i] == b[j]) {
                for (int k = i; k < n - 1; k++) {
                    a[k] = a[k + 1];
                }
                n--;
                i--;
                break;
            }
        }
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}