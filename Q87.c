#include <stdio.h>
int main() {
    char s[300]; int spaces=0,digits=0,special=0;
    fgets(s,sizeof(s),stdin);
    for(int i=0;s[i]!='\0'&&s[i]!='\n';i++){
        if(s[i]==' ') spaces++;
        else if(s[i]>='0'&&s[i]<='9') digits++;
        else if(!((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z'))) special++;
    }
    printf("Spaces: %d\nDigits: %d\nSpecial: %d",spaces,digits,special);
    return 0;
}
