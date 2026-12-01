#include <stdio.h>
int main() {
    int r,c,a[20][20],sums[20];
    scanf("%d%d",&r,&c);
    for(int i=0;i<r;i++) {
        sums[i]=0;
        for(int j=0;j<c;j++){scanf("%d",&a[i][j]);sums[i]+=a[i][j];}
    }
    for(int i=0;i<r;i++) printf("%d ",sums[i]);
    return 0;
}
