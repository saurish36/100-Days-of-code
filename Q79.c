#include <stdio.h>
int main() {
    int r,c,a[20][20];
    scanf("%d%d",&r,&c);
    for(int i=0;i<r;i++) for(int j=0;j<c;j++) scanf("%d",&a[i][j]);
    printf("Main diagonal: ");
    for(int i=0;i<r && i<c;i++) printf("%d ",a[i][i]);
    printf("\nAnti diagonal: ");
    for(int i=0;i<r && i<c;i++) printf("%d ",a[i][c-1-i]);
    return 0;
}
