#include <stdio.h>
int main() {
    char date[20]; scanf("%19s",date);
    if(date[3]=='0'&&date[4]=='4') {
        printf("%.2s-Apr-%.4s",date,date+6);
    } else printf("Expected month 04");
    return 0;
}
