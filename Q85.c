#include <stdio.h>
int main() {
    char s[300]; int n=0;
    fgets(s,sizeof(s),stdin);
    while(s[n]!='\0'&&s[n]!='\n') n++;
    for(int i=n-1;i>=0;i--) printf("%c",s[i]);
    return 0;
}
