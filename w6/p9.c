#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array:");
    scanf("%d", &n);
    int max = -100000, index = 0;
    char arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%c", &arr[i]);
        if (arr[i] == 'A' || arr[i] == 'a' || arr[i] == 'E' || arr[i] == 'e' ||
            arr[i] == 'I' || arr[i] == 'i' || arr[i] == 'O' || arr[i] == 'o' ||
            arr[i] == 'u' || arr[i] == 'U') {

            index++;
        }
    }
    printf("Vawail :%d", index);

    return 0;
}
