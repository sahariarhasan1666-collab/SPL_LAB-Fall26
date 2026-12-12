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
        for (int j = 0; j < m; j++) {
            if (a[i] == b[j]) {
                temp[x] = a[i];
                x++;
                ck = 1;
                break;
            }
        }
    }

    for (int i = 0; i < x; i++) {
        for (int j = i + 1; j < x; j++) {
            if (temp[i] == temp[j]) {
                for (int k = j; k < x - 1; k++) {
                    temp[j] = temp[j + 1];
                }
                x--;
                j--;
            }
        }
    }

    if (ck == 1) {
        for (int i = 0; i < x; i++) {
            printf("%d", temp[i]);
        }
    } else
        printf("Empty Set");

    return 0;
}
