#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter size of array:");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] % 2 == 0)
            sum = sum + arr[i];
    }
    printf("%d", sum);
    //    for (int i=0,j=n-1; i<j;i++, j--) {
    //        int temp=arr[i];
    //        arr[i]=arr[j];
    //        arr[j]=temp;
    //    }
    //     for (int i = 0; i < n; i++) {
    //        printf("%d", arr[i]);
    //    }
    return 0;
}
