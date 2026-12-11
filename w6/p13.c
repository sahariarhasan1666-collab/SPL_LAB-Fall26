#include <stdio.h>

int main() {
    int a[1000], b[1000], temp[1000];
    int sa, sb;
    printf("Enter size of A:");
    scanf("%d", &sa);
    
    for (int i = 0; i < sa; i++) {
        scanf("%d", &a[i]); // a er value newa
    }
    printf("Enter size of B:");
    scanf("%d", &sb);
    for (int i = 0; i < sb; i++) {
        scanf("%d", &b[i]); // b er value newa
    }
    // Swap er kaj ekhan theke
    for (int i = 0; i < sa; i++) {
        temp[i] = a[i]; // a er value temp e rekhe dilam
    }
    for (int i = 0; i < sb; i++) { // b er size onujayi loop colbe
        a[i] = b[i];               // b er value a e rekhe dilam
    }
    for (int i = 0; i < sa; i++) {
        b[i] = temp[i]; // temp er value b e rekhe dilam,jeita muloto a er value
    }
    //printing akhan theke 
    printf("A:");
    for(int i=0;i<sb;i++){
       printf("%d",a[i]);//er moddhe muloto b er size soman man ase tai loop b er size soman 
    }
  printf("\nB:");
    for(int i=0;i<sa;i++){
       printf("%d",b[i]);//er moddhe muloto a er size soman man ase tai loop b er size soman 
    }



//(koster imoji )


    return 0;
}
