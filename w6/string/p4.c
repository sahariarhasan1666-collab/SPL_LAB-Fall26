#include <stdio.h>
#include <stdlib.h>
int main() {
    char x[1000];
    puts("enter name");
    gets(x);

    int count = 0;
    for (int i = 0; x[i] != '\0'; i++) {
        count++;
    }
    for (int i = 0, j = count - 1; i < j; i++, j--) {
        int temp = x[i];
        x[i] = x[j];
        x[j] = temp;
    }
    puts(x);
    return 0;
}
