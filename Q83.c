#include <stdio.h>
int main() {
    char s[300]; int v=0,c=0;
    fgets(s,sizeof(s),stdin);
    for(int i=0;s[i]!='\0';i++){
        char ch=s[i];
        if(ch>='A'&&ch<='Z') ch+=32;
        if(ch>='a'&&ch<='z'){
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') v++;
            else c++;
        }
    }
    printf("Vowels: %d\nConsonants: %d",v,c);
    return 0;
}
