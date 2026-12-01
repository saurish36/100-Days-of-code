#include <stdio.h>
int main() {
    char s[300]; int start=0,bestStart=0,bestLen=0,len=0;
    fgets(s,sizeof(s),stdin);
    for(int i=0;;i++){
        if(s[i]==' '||s[i]=='\n'||s[i]=='\0'){
            if(len>bestLen){bestLen=len;bestStart=start;}
            len=0; start=i+1;
            if(s[i]=='\0'||s[i]=='\n') break;
        } else len++;
    }
    for(int i=bestStart;i<bestStart+bestLen;i++) printf("%c",s[i]);
    return 0;
}
