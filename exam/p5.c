#include<stdio.h>
#define N 1000
int stack[N];

int main()
{
  int i,sum = 0;
  for(i = 0 ; i <N ; i++)
    {
      scanf("%d",&stack[i]);
    }
  
  for(i = 0 ; i < N ; i++)
    {
      if(stack[i] == 0)sum -= stack[i-1];
      sum += stack[i];
    }
  printf("%d\n",sum);
}
