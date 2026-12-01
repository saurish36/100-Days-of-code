#include <stdio.h>
int main() {
    int n,a[100],k,found;
    scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);
    if(k<=0||k>n){printf("Invalid k");return 0;}
    for(int i=0;i<=n-k;i++){
        found=0;for(int j=i;j<i+k;j++)if(a[j]<0){found=a[j];break;}
        printf("%d ",found);
    }
    return 0;
}
