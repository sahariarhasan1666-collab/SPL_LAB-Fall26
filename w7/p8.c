#include <stdio.h>

int main() {
    int count  = 0, index = 0;
    char x[100];
    gets(x);
    for (int i = 0; x[i] != '\0'; i++) {
        if (x[i] == '@') {
            count ++;
            index = i;
        }
    }
    int ck = 0;
    if (count == 1) {
        for (int i = index; x[i] != '\0'; i++) {
            if (x[i] == '.') {
                ck = 1;
            }
        }
    }

    if (ck == 1)
        printf("Valid Email");
    else
        printf("Invalid Email");
    return 0;
}
