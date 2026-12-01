#include <stdio.h>
int main() {
    FILE *fp;int n,roll;char name[100];float marks;
    scanf("%d",&n);
    fp=fopen("students.txt","w");if(fp==NULL){printf("File error");return 1;}
    for(int i=0;i<n;i++){scanf("%99s%d%f",name,&roll,&marks);fprintf(fp,"%s %d %.2f\n",name,roll,marks);}
    fclose(fp);
    fp=fopen("students.txt","r");if(fp==NULL){printf("File error");return 1;}
    printf("Student records:\n");
    while(fscanf(fp,"%99s%d%f",name,&roll,&marks)==3)printf("%s %d %.2f\n",name,roll,marks);
    fclose(fp);return 0;
}
