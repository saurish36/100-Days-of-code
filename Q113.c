#include <stdio.h>
int main() {
    int n,a[100],k,temp;
    scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);
    if(k<1||k>n){printf("Invalid k");return 0;}
    for(int i=0;i<n-1;i++)for(int j=0;j<n-1-i;j++)if(a[j]>a[j+1]){temp=a[j];a[j]=a[j+1];a[j+1]=temp;}
    printf("%d",a[k-1]);
    return 0;
}
