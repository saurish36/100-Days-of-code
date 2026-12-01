#include <stdio.h>
int main() {
    char s[200]; int n=0;
    fgets(s,sizeof(s),stdin);
    while(s[n]!='\0'&&s[n]!='\n')n++;
    for(int i=0;i<n;i++) for(int j=i;j<n;j++){
        for(int k=i;k<=j;k++)printf("%c",s[k]);
        printf("\n");
    }
    return 0;
}
