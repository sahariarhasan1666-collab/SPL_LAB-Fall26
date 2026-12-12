#include <stdio.h>
#include <stdlib.h>
int main() {
    char x[1000], n;
    puts("enter name");
    gets(x);
    int i = 0, count = 0;
    printf("ENTER alphabet:");
    scanf("%c", &n);

    while (x[i] != '\0') {
        if (x[i] == n || x[i] == n + 32 || x[i] == n - 32)
            count++;
        i++;
    }

    printf("%d", count);
    return 0;
}
