#include<stdio.h>
struct laptop
{
  int model;
  int speed;
  int ram_size;
  int harddisk_size;
  int price;
};
struct laptop info[100];
int processorspeed(int n,struct laptop info[n])
{
  int i,c=0;
  for(i=0;i<n;i++)
  {
    if(info[i].speed>=2.0)
    {
     c++;
    }
  }
  return c;

}
int lowestprice(int n,struct laptop info[n])
{
    int i,low,count,r;
    low=info[0].price;
    for(i=1;i<n;i++)
    {
        if(low>info[i].price)
        {
            low=info[i].price;
            count=i;
        }
    }
    r=info[count].model;
return r;
}

int main()
{
  int i,n,p,l;
  scanf("%d",&n);
  struct laptop info[n];
  for(i=0;i<n;i++)
  {
   scanf("%d",&info[i].model);
   scanf("%d",&info[i].speed);
   scanf("%d",&info[i].ram_size);
   scanf("%d",&info[i].harddisk_size);
   scanf("%d",&info[i].price);

  }
   p=processorspeed(n,info);
   l=lowestprice(n,info);
   printf("%d %d",p,l);
}
