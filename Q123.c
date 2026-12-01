#include <stdio.h>
int main() {
    FILE *fp=fopen("input.txt","r");int ch,chars=0,words=0,lines=0,inWord=0;
    if(fp==NULL){printf("Cannot open input.txt");return 1;}
    while((ch=fgetc(fp))!=EOF){
        chars++;
        if(ch=='\n')lines++;
        if(ch==' '||ch=='\n'||ch=='\t'||ch=='\r')inWord=0;
        else if(!inWord){words++;inWord=1;}
    }
    fclose(fp);printf("Characters: %d\nWords: %d\nLines: %d",chars,words,lines);
    return 0;
}
