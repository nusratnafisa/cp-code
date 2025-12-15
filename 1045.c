#include<stdio.h>
int main()
{
    double i,j=1;
    for(i=0;i<=2;i+=0.2)
    {
            if((i>0 && i<1)||(i>1 && i<2))
         {
             printf("I=%0.1lf J=%0.1lf\n",i,j+i);
             printf("I=%0.1lf J=%0.1lf\n",i,j+i+1);
             printf("I=%0.1lf J=%0.1lf\n",i,j+i+2);

         }
         else
         {
             printf("I=%d J=%d\n",(int)i,(int)j+(int)i);
             printf("I=%d J=%d\n",(int)i,1+(int)j+(int)i);
             printf("I=%d J=%d\n",(int)i,2+(int)j+(int)i);
         }
         }
         }

