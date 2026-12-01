#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define N 10001

int main()
{
  int i,n,count=0,num,secret;
  int a[N];
  for(i = 0 ; i < N; i++)
    {
      scanf("%d",&a[i]); 
    }
  secret = a[i];
  i = 0;
  while(secret != a[i])
    {
      if(a[i] == secret)break;
      i++;
    }
  printf("%d\n",i);
  return 0;
}

