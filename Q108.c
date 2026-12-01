#include <stdio.h>
int main() {
    int n,a[100];long long answer[100];
    scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);
    for(int i=0;i<n;i++){answer[i]=1;for(int j=0;j<n;j++)if(i!=j)answer[i]*=a[j];}
    for(int i=0;i<n;i++)printf("%lld ",answer[i]);
    return 0;
}
