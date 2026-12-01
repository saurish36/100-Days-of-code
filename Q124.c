#include <stdio.h>
int main() {
    char source[100],destination[100];int ch;FILE *in,*out;
    scanf("%99s%99s",source,destination);
    in=fopen(source,"r");if(in==NULL){printf("Cannot open source");return 1;}
    out=fopen(destination,"w");if(out==NULL){fclose(in);printf("Cannot open destination");return 1;}
    while((ch=fgetc(in))!=EOF)fputc(ch,out);
    fclose(in);fclose(out);printf("Copied");
    return 0;
}
