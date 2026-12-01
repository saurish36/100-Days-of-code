#include <stdio.h>
int main() {
    char s[300];int last[256],start=0,best=0;
    fgets(s,sizeof(s),stdin);
    for(int i=0;i<256;i++)last[i]=-1;
    for(int i=0;s[i]!='\0'&&s[i]!='\n';i++){
        unsigned char ch=s[i];
        if(last[ch]>=start)start=last[ch]+1;
        last[ch]=i;if(i-start+1>best)best=i-start+1;
    }
    printf("%d",best);
    return 0;
}
