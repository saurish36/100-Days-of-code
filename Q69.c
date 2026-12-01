#include <stdio.h>
int main() {
    int n,a[100],largest,second,hasSecond=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    if(n<2) { printf("-1"); return 0; }
    largest=a[0];
    for(int i=1;i<n;i++) if(a[i]>largest) largest=a[i];
    for(int i=0;i<n;i++)
        if(a[i]<largest && (!hasSecond || a[i]>second)) { second=a[i]; hasSecond=1; }
    if(hasSecond) printf("%d",second); else printf("-1");
    return 0;
}
