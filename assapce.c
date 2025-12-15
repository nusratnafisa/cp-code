#include<stdio.h>
struct house
{
  int houseID;
  int road_number;
  int plot_number;
  char owner[10];
};
struct house info[100];

int highestroadnumber(int n,struct house info[n])
{
    int i,high,count,r;
    high=info[0].road_number;
    for(i=1;i<n;i++)
    {
        if(high<info[i].road_number)
        {
            high=info[i].road_number;
            count=i;
        }
    }
    r=info[count].houseID;
return r;
}

int main()
{
  int i,n,h;
  scanf("%d",&n);
  struct house info[n];
  for(i=0;i<n;i++)
  {
   scanf("%d",&info[i].houseID);
   scanf("%d",&info[i].road_number);
   scanf("%d",&info[i].plot_number);
   scanf("%s",&info[i].owner);
  }

   h=highestroadnumber(n,info);
   printf("%d",h);
}


