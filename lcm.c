#include <stdio.h>
int main()
{
    int n1, n2, i, gcd,s,r;

    printf("Enter two integers: ");
    scanf("%d %d", &n1, &n2);

    for(i=1; i <= n1 && i <= n2; ++i)
    {
        // Checks if i is factor of both integers
        if(n1%i==0 && n2%i==0)
            gcd = i;
    }
    r=n1*n2;
    s=r/gcd;
    printf("l.c.m of %d and %d is %d", n1, n2, s);

    return 0;
}

