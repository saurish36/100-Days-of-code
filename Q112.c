#include <stdio.h>
int main() {
    int n,a[100];long long current,best;
    scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);
    if(n<=0)return 0;
    current=best=a[0];
    for(int i=1;i<n;i++){if(current+a[i]<a[i])current=a[i];else current+=a[i];if(current>best)best=current;}
    printf("%lld",best);
    return 0;
}
