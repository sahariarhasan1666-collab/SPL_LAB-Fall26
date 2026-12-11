#include <stdio.h>

int main() {
    int n, num, pos;
    printf("Enter size of array:");
    scanf("%d", &n);
    int a[n + 1];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    //   printf("Number:");
    //   scanf("%d",&num);
    printf("Position:");
    scanf("%d", &pos);
    for (int i = pos; i < n - 1; i++) { // 1  left unit shift kora hoise
        a[i] = a[i + 1];
    }
    // a[pos]=num;
    for (int i = 0; i < n - 1; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}