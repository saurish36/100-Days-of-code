#include <stdio.h>
int main() {
    int n,a[100],candidate,count=0,frequency=0;
    scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);
    for(int i=0;i<n;i++){if(count==0){candidate=a[i];count=1;}else if(a[i]==candidate)count++;else count--;}
    for(int i=0;i<n;i++)if(a[i]==candidate)frequency++;
    if(frequency>n/2)printf("%d",candidate);else printf("-1");
    return 0;
}
