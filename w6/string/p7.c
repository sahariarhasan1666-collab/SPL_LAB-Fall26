#include <stdio.h>
#include <stdlib.h>
int main() {
    char x[1000], n;
    puts("enter name");
    gets(x);
    int i = 0, count = 0;
    while (x[i] != '\0') {
        count++;
        i++;
    }
    int ck = 1;
    for (int i = 0, j = count - 1; i < j; i++, j--) {
        if (x[i] != x[j]) {
            ck = 0;
            break;
        }
    }

    if (ck == 0)
        printf("Not Pelindrom");
    else
        printf("Pelindrom");
    return 0;
}