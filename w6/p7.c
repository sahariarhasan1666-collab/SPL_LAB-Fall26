#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array:");
    scanf("%d", &n);
  int arr[n],sum=0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if(i%2==0)sum=sum+arr[i];
    }
    printf("SUM OF EVEN INDEX :%d",sum);

    return 0;
}
