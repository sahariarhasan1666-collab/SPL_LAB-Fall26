#include <stdio.h>

int main() {
    int n;
    int max = -100000;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > max)
            max = arr[i];
    }
    printf("Maximum VAlue:%d", max);
    return 0;
}
