#include <stdio.h>
int main() {
    FILE *in=fopen("input.txt","r"),*out=fopen("output.txt","w");int ch;
    if(in==NULL||out==NULL){printf("File error");if(in)fclose(in);if(out)fclose(out);return 1;}
    while((ch=fgetc(in))!=EOF){if(ch>='a'&&ch<='z')ch-=32;fputc(ch,out);}
    fclose(in);fclose(out);printf("Converted");
    return 0;
}
