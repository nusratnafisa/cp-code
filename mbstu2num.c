#include<stdio.h>
int main()
{
    int n,i;
    scanf("%d",&n);
    char s[20];
    for(i=0;i<n;i++)
    {
    scanf("%s",&s);
    s[0]=toupper(s[0]);
    printf("Welcome %s\n",s);
    }
}
