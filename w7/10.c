#include <math.h>
#include <stdio.h>
#include <string.h>
int main() {
    char x[100];
    gets(x);
    int value = 0;
    int len = strlen(x);
    int y = len-1;
    for (int i = 0; i < len; i++) {
        value =  value +(x[i]-'0') * pow(2, y);
        y=y-1;
    }
    printf("%d", value);

    return 0;
}
