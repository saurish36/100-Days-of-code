#include <stdio.h>
int main() {
    FILE *fp=fopen("input.txt","r");int ch,v=0,c=0;
    if(fp==NULL){printf("Cannot open file");return 1;}
    while((ch=fgetc(fp))!=EOF){
        if(ch>='A'&&ch<='Z')ch+=32;
        if(ch>='a'&&ch<='z'){
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')v++;else c++;
        }
    }
    fclose(fp);printf("Vowels: %d\nConsonants: %d",v,c);
    return 0;
}
