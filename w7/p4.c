#include <stdio.h>
// Lenth of last word
int main() {
    int len = 0;
    char c[100];
    gets(c);
    int x=strlen(c);
    for (int i = x - 1; i >= 0; i--) {

        if (c[i] == ' ')
            break;
        len++;
    }
    printf("%d", len);

    return 0;
}
