#include<stdio.h>

int yu_kurid(int, int);

int main()
{
  int x,y,a;

  scanf("%d%d",&x,&y);
  a = yu_kurid(x,y);
  printf("%d\n",a);
  return 0;
}

int yu_kurid(int x,int y)
{
  int a;
   if(x > y)
    {
      if(y == 0) return x;
      else
	{
	  a = x % y;
	  return yu_kurid(y,a);
	}
    }
   else
     {
       if(x == 0) return y;
       else
	 {
	   a = y % x;
	   return yu_kurid(x,a);
	 }  
     }
}
