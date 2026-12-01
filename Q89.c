#include <stdio.h>
int main() {
    char s[300],ch; int count=0;
    fgets(s,sizeof(s),stdin); scanf("%c",&ch);
    for(int i=0;s[i]!='\0';i++) if(s[i]==ch) count++;
    printf("%d",count);
    return 0;
}
