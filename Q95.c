#include <stdio.h>
int main() {
    char a[200],b[200],doubled[400]; int n=0,m=0;
    fgets(a,sizeof(a),stdin); fgets(b,sizeof(b),stdin);
    while(a[n]!='\0'&&a[n]!='\n')n++;
    while(b[m]!='\0'&&b[m]!='\n')m++;
    if(n!=m){printf("Not Rotation");return 0;}
    for(int i=0;i<n;i++){doubled[i]=a[i];doubled[i+n]=a[i];}
    doubled[2*n]='\0';
    for(int i=0;i<=n;i++){
        int j=0; while(j<n&&doubled[i+j]==b[j])j++;
        if(j==n){printf("Rotation");return 0;}
    }
    printf("Not Rotation");
    return 0;
}
