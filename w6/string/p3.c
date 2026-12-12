#include <stdio.h>
#include <stdlib.h>
int main() {
    char x[1000];
    puts("enter name");
    gets(x);

    int count = 1;
    for (int i = 0; x[i] != '\0'; i++) {
        if (x[i] == ' ')
            count++;
    }
    printf("%d", count);
    return 0;
}
