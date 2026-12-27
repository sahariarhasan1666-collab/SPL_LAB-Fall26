#include <stdio.h>

int main() {
    char x[100];
    gets(x);
    int cnt = 0;
    for (int i = 0; x[i] != '\0'; i++) {
        if (x[i] == 'f' && x[i + 1] == 'r'&& x[i + 2] == 'e' && x[i + 3] == 'e')
            cnt++;
    }
    if (cnt > 1)
        printf("Spam");
    else
        printf("Ok");

    return 0;
}
