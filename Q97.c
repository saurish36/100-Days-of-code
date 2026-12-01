#include <stdio.h>
int main() {
    char s[300]; int inWord=0;
    fgets(s,sizeof(s),stdin);
    for(int i=0;s[i]!='\0';i++){
        if(s[i]!=' '&&s[i]!='\n'){if(!inWord)printf("%c",s[i]);inWord=1;}
        else inWord=0;
    }
    return 0;
}
