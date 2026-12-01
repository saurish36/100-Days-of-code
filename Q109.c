#include <stdio.h>
int main() {
    int n,a[100],k;long long sum=0,best;
    scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);
    if(k<=0||k>n){printf("Invalid k");return 0;}
    for(int i=0;i<k;i++)sum+=a[i];best=sum;
    for(int i=k;i<n;i++){sum+=a[i]-a[i-k];if(sum>best)best=sum;}
    printf("%lld",best);
    return 0;
}
