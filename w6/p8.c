#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array:");
    scanf("%d", &n);
    int arr[n], max = -100000, index = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (max < arr[i]) {
            max = arr[i];
            index = i;
        }
    }
    printf("MAXIMUM VALUE :%d,INDEX :%d", max, index);

    return 0;
}