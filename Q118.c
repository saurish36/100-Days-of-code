#include <stdio.h>
int main() {
    int n,a[100];long long sum=0;
    scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&a[i]);sum+=a[i];}
    printf("%lld",(long long)n*(n+1)/2-sum);
    return 0;
}
