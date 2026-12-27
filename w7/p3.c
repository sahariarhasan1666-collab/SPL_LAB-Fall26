#include <stdio.h>
#include<string.h>
// revers of array 

int main() {
     char x[100];
     gets(x);
     int len=0;
     //printf("%d",len);
     for (int i=0,j=len-1;i<j;i++,j--){
        int temp=x[i];
        x[i]=x[j];
        x[j]=temp;

     }
    

    return 0;
}
