#include <stdio.h>

int main() {
    // class note practice
    int len = 0;
    char x[60];
    gets(x);
    for (int i = 0; x[i] != '\0'; i++) {
        len++;
    }
    printf("%d", len);

    return 0;
}
