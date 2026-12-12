#include <stdio.h>
#include <stdlib.h>
int main() {
    char x[1000];
    puts("enter name");
    gets(x);

   
    for (int i = 0; x[i] != '\0'; i++) {
        if(x[i]>='a' && x[i]<='z' && x[i]!=' ')
        x[i]=x[i]-32;
        else if(x[i]>='A' && x[i]<='Z' && x[i]!=' ') x[i]=x[i]+32;
    }
    
    puts(x);
    return 0;
}