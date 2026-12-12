#include <stdio.h>
#include <stdlib.h>
int main() {
    char x[1000];
    puts("enter name");
    gets(x);
    int i = 0;

    while (x[i] != '\0') {
        int j = i + 1;
        while (x[j] != '\0') {
            if (x[i] > x[j]) {
                char temp = x[i];
                x[i] = x[j];
                x[j] = temp;

            }
            j++;
        }
        i++;
    }

    puts(x);
    return 0;
}