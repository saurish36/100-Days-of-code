#include <stdio.h>
int main() {
    char s[300],t[300];int f[26]={0};
    fgets(s,sizeof(s),stdin);fgets(t,sizeof(t),stdin);
    for(int i=0;s[i]!='\0'&&s[i]!='\n';i++)if(s[i]>='a'&&s[i]<='z')f[s[i]-'a']++;
    for(int i=0;t[i]!='\0'&&t[i]!='\n';i++)if(t[i]>='a'&&t[i]<='z')f[t[i]-'a']--;
    for(int i=0;i<26;i++)if(f[i]){printf("Not Anagram");return 0;}
    printf("Anagram");
    return 0;
}
