#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define N 1001

int lcs();

int c[N][N];
char X[N],Y[N];

int main()
{
  int n,i;

  n =1;
  scanf("%d",&n);

  for(i = 0 ; i< n; i++)
    {
      scanf("%s",X);
      scanf("%s",Y);
      printf("%d\n",lcs());
    }
  
  
  return 0;
}

int lcs()
{
  int x,y,i,j;
  
  x = strlen(X);
  y = strlen(Y);
    
  for(i = x ; i >=0 ; i--)
    {
      X[i+1] = X[i];
    }
  
  X[0] = ' ';
  
  for(i = y ; i >=0 ; i--)
    {
      Y[i+1] = Y[i];
    }
  
   Y[0] = ' ';

   for(i = 0 ; i <= x; i++)
     {
       c[i][0] = 0;
     }
   
   for(i = 1 ; i <=y ; i++)
     {
       c[0][i] = 0;
     }

   for(i = 1; i<= x; i++)
     {
       for(j =1 ; j <= y; j++)
	 {
	   if(X[i] == Y[j] && X[i] != '\0')
	     {
	       c[i][j] = c[i-1][j-1]+1;
	     }
	   else if(c[i-1][j] >=c[i][j-1])
	     {
	       c[i][j] = c[i-1][j];
	     }
	   else
	     {
	       c[i][j] = c[i][j-1];
	     }
	 }
     }
   return c[x][y];
}
