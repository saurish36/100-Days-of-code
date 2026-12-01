#include <stdio.h>
int main() {
    char filename[100],line[300];FILE *fp;
    scanf("%99s",filename);getchar();fgets(line,sizeof(line),stdin);
    fp=fopen(filename,"a");if(fp==NULL){printf("File error");return 1;}
    fputs(line,fp);fclose(fp);printf("Text appended");
    return 0;
}
