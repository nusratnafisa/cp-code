#include<stdio.h>
#include<string.h>
int main()
{
    int i,l,n;
    scanf("%d",&n);
    char str[101];
    for(i=0;i<n;i++)
    {
     scanf("%s",&str);
    l=strlen(str);
    if(l>10)
    {
        printf("%c",str[0]);
        printf("%d",l-2);
        printf("%c\n",str[l-1]);
    }
    else if(i<=10)
    {
        printf("%s\n",str);
    }

    }




}

