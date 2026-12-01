#include <stdio.h>
int main() {
    char s[300]; int len=0;
    fgets(s,sizeof(s),stdin);
    while(s[len]!='\0' && s[len]!='\n') len++;
    printf("%d",len);
    return 0;
}
