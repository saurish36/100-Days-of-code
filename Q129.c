#include <stdio.h>
int main() {
    FILE *fp=fopen("numbers.txt","r");int num,count=0;long long sum=0;
    if(fp==NULL){printf("Cannot open numbers.txt");return 1;}
    while(fscanf(fp,"%d",&num)==1){sum+=num;count++;}
    fclose(fp);
    if(count==0){printf("No numbers");return 0;}
    printf("Sum: %lld\nAverage: %.2f",sum,(double)sum/count);
    return 0;
}
