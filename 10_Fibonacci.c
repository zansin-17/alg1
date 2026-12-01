#include<stdio.h>
#include<stdlib.h>

int fibonacci(int *,int);

int main()
{
  int i,n,a[44];
  scanf("%d" ,&n);
  for(i = 0 ; i < 44 ; i++)a[i] = 0;

   i = fibonacci(a,n);
   printf("%d\n",i);		    
  return 0;
}

int fibonacci(int *a, int n)
{
  if(n == 0 || n==1)return a[n] = 1;
  if(a[n] != 0)return a[n];
  return a[n] = fibonacci(a,n-1) + fibonacci(a,n-2);
}
