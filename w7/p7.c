#include <stdio.h>

int main() {
    char x[100];
    gets(x);
    int len = strlen(x);
    for (int i = 0; i < len; i++) {
        if (x[i] == 'a' || x[i] == 'e' || x[i] == 'i' || x[i] == 'o' || x[i] == 'u') {
            for (int j = i + 1; j < len; j++) {
                x[j-1] = x[j];
            } 
            len--;
            i--;
        
        }
    }
    for( int i=0;i<len;i++){
        printf("%c",x[i]);
    }
    return 0;
}
