#include <stdio.h>

int main() {
    int n, num, pos;
    printf("Enter size of array:");
    scanf("%d", &n);
    int a[n + 1];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Number:");
    scanf("%d", &num);
    printf("Position:");
    scanf("%d", &pos);
    for (int i = n - 1; i >= pos; i--) { // 1 unit shift kora hoise
        a[i + 1] = a[i];
    }
    a[pos] = num;
    for (int i = 0; i <= n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
