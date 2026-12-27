#include <stdio.h>

int main() {
    char ip[100];
    gets(ip);
    int len=strlen(ip);

    for (int i = 0; ip[i] != '\0'; i++) {
        if (ip[i] == '.') {
            // . sara 2 ghor right shift kormu age
            for (int j = len; j > i; j--) {
                ip[j + 2] = ip[j];
            }
            // faka ghore [.] bosano
            ip[i] = '[';
            ip[i+1] = '.';
            ip[i+2] = ']';
            // ip er lenth 2 ghor barano jehetu ad kora hoise kisu
            len += 2;
            i += 2;
        }
    }
    puts(ip);

   
    return 0;
}
