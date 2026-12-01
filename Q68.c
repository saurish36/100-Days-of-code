#include <stdio.h>
int main() {
    int n,a[100],p,i;
    scanf("%d",&n);
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    scanf("%d",&p);
    if(p<1 || p>n) { printf("Invalid position"); return 0; }
    for(i=p-1;i<n-1;i++) a[i]=a[i+1];
    n--;
    for(i=0;i<n;i++) printf("%d ",a[i]);
    return 0;
}
