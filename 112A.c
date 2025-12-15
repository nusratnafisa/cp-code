#include<stdio.h>
#include<stdlib.h>
int main()
{
    int d;
    char s1[20],s2[20];
    scanf("%s",&s1);
    fflush(stdin);
    scanf("%s",&s2);
    strlwr(s1);
    strlwr(s2);
    d=strcmp(s1,s2);
    if(d==0)
    {
        printf("0");
    }
    else
    {
        printf("-1");
    }
}
