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

    int temp[100];
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                for (int k = j; k < n - 1; k++) {
                    a[k] = a[k + 1];
                }
                n--;
                j--;
            }
        }
    }
    for (int i = 0; i < m; i++) {
        for (int j = i + 1; j < m; j++) {
            if (b[i] == b[j]) {
                for (int k = j; k < m - 1; k++) {
                    b[k] = b[k + 1];
                }
                m--;
                j--;
            }
        }
    }
    for (int i = 0; i < n; i++) { // a er value temp e rakhlam
        temp[i] = a[i];
        x++;
    }
    for (int i = 0; i < m; i++) { // b er value temp e jog korlam
        temp[x] = b[i];
        x++;
    }
    for (int i = 0; i < x; i++) {
        for (int j = i + 1; j < x; j++) {
            if (temp[i] == temp[j]) {
                for (int k = j; k < x - 1; k++) {
                    temp[k] = temp[k + 1];
                }
                x--;
                j--;
            }
        }
    }

    for (int i = 0; i < x; i++) {
        printf("%d ", temp[i]);
    }

    return 0;
}