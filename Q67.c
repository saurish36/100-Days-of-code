#include <stdio.h>
int main() {
    int n,a[101],x,p,i;
    scanf("%d",&n);
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    scanf("%d%d",&x,&p);
    if(p<1 || p>n+1) { printf("Invalid position"); return 0; }
    for(i=n;i>=p;i--) a[i]=a[i-1];
    a[p-1]=x; n++;
    for(i=0;i<n;i++) printf("%d ",a[i]);
    return 0;
}
