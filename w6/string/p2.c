#include <stdio.h>
#include <stdlib.h>
int main() {
    char x[1000];
    puts("enter 1st neord");
    gets(x);
    char y[1000];
    puts("enter last word");
    gets(y);

    int count = 0;
    for (int i = 0; x[i] != '\0'; i++) {
        count++;
    }
    for (int i = 0; y[i] != '\0'; i++) {
        x[count + i] = y[i];
    }

    puts(x);
    return 0;
}
