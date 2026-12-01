#include <stdio.h>
int main() {
    char s[300]; int n=0,ok=1;
    fgets(s,sizeof(s),stdin);
    while(s[n]!='\0'&&s[n]!='\n') n++;
    for(int i=0;i<n/2;i++) if(s[i]!=s[n-1-i]) ok=0;
    printf("%s",ok?"Palindrome":"Not Palindrome");
    return 0;
}
