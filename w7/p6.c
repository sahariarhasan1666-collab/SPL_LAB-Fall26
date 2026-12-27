#include <stdio.h>

int main() {
    int ck = 1;
    char c[100];
    scanf("%s", &c);
    int len = strlen(c);
    for (int i = 0, j = len - 1; i < j; i++, j--) {
        if (c[i] != c[j]) {
            ck = 0;
            break;
        }
    }
    if (ck == 0)
        printf("Not palinfrome");
    else
        printf(" palinfrome");
   

    return 0;
}
