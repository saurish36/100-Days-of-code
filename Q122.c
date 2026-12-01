#include <stdio.h>
int main() {
    FILE *fp=fopen("info.txt","r");char line[300];
    if(fp==NULL){printf("Cannot open file");return 1;}
    while(fgets(line,sizeof(line),fp)!=NULL)printf("%s",line);
    fclose(fp);return 0;
}
