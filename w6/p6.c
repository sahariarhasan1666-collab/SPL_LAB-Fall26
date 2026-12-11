#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array:");
    scanf("%d", &n);
    float arr[n],sum=0;
    for (int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum=sum+arr[i];
    }
    printf("AVRAGE :%f",sum/n);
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