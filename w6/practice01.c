#include <stdio.h>
int NCR(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}
int main() {
    int n, r;
    printf("Enter N:");
    scanf("%d", &n);
    printf("Enter R:");
    scanf("%d", &r);
    int Nfact = NCR(n);
    int rfact = NCR(r);
    int nrFact = NCR(n - r);
    printf(" VAlue of n %d", Nfact);
    return 0;
}
