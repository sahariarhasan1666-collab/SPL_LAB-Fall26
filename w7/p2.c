#include <stdio.h>

int main() {
    int countup = 0, countdn = 0;
    char x[100];
    gets(x);
    for (int i = 0; x[i] != '\0'; i++) {
        if (x[i] <= 'Z' && x[i] >= 'A')
            countup++;
        else if(x[i] <= 'z' && x[i] >= 'a')
            countdn++;
    }
    printf("Upper case:%d Lower case:%d", countup, countdn);

    return 0;
}