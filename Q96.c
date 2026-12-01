#include <stdio.h>
int main() {
    char s[300]; int start=0;
    fgets(s,sizeof(s),stdin);
    for(int i=0;;i++){
        if(s[i]==' '||s[i]=='\n'||s[i]=='\0'){
            for(int j=i-1;j>=start;j--) printf("%c",s[j]);
            if(s[i]==' ') printf(" ");
            start=i+1;
            if(s[i]=='\0'||s[i]=='\n') break;
        }
    }
    return 0;
}
