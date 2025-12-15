#include<stdio.h>
int main()
{
    double A,B,C,x,y,z;
    scanf("%lf %lf %lf",&x,&y,&z);
    if(x>y>z)
    {
        A=x,B=y,C=z;
    }
    else if(y>z>x)
    {
        A=y,B=z,C=x;
    }
    else if(z>x>y)
    {
        A=z,B=x,C=y;
    }
    if(A>=(B+C))
    {
        printf("NAO FORMA TRIANGULO\n");
    }
     if((A*A) == ((B*B) + (C*C)))
    {
        printf("TRIANGULO RETANGULO\n");
    }
    if((A*A) > ((B*B) + (C*C)))
    {
        printf("TRIANGULO OBTUSANGULO\n");
    }
    if((A*A) < ((B*B) + (C*C)))
    {
        printf("TRIANGULO ACUTANGULO\n");
    }
    if(A==B && B==C)
    {
        printf("TRIANGULO EQUILATERO\n");
    }
    if(A==B || B==C || A==C)
    {
         printf(" TRIANGULO ISOSCELES\n");
    }
}
