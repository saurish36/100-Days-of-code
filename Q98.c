#include <stdio.h>
int main() {
    char s[300]; int n=0,start=0,lastStart=0;
    fgets(s,sizeof(s),stdin);
    while(s[n]!='\0'&&s[n]!='\n') n++;
    for(int i=0;i<n;i++) if(s[i]!=' '&&(i==0||s[i-1]==' ')){lastStart=i;}
    for(int i=0;i<n;i++){
        if(s[i]!=' '&&(i==0||s[i-1]==' ')&&i!=lastStart) printf("%c. ",s[i]);
    }
    for(int i=lastStart;i<n;i++)printf("%c",s[i]);
    return 0;
}
