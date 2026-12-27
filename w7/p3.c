#include <stdio.h>
#include<string.h>
// revers of array 

int main() {
     char x[100];
     gets(x);
     int len=strlen(x);
     //printf("%d",len);
     for (int i=0,j=len-1;i<j;i++,j--){
        int temp=x[i];
        x[i]=x[j];
        x[j]=temp;

     }
     puts(x);

    return 0;
}
