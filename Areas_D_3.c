#include<stdio.h>
#include<string.h>
#define Max 20000

int stack[Max],water[2][Max];
int top=0,top2=0;
int ansarea[Max];

int pop(void);
void push(int);
void push2(int,int);

int main()
{
  char s[Max];
  int i,j,n,t,a,count;
  int sum = 0;
  
  scanf("%s",s);
  n = strlen(s);
  for(i = 0 ; i < n ; ++i)
    {
      if(s[i] == '\\') push(i);
      else if(s[i] == '/' && top != 0)
	{
	  j = pop();
	  sum += i - j;
	  a = i-j;
	  push2(j,a);
	  for(j = top2-1; j>0 ; j--)
	    {
	      if(water[0][j] < water[0][j-1])
		{
		  top2--;
		  water[0][j-1] = water[0][j];
		  water[1][j-1] += water[1][j];
		}
	    }
	  
	}
    }
 
  printf("%d\n",sum);
 
  if(top2 == 0) printf("%d\n",top2);
  else
    {
      printf("%d ",top2);
      for(i = 0 ; i < top2 -1 ; i++)
	{
	  printf("%d ",water[1][i]);
	}
      printf("%d\n",water[1][top2-1]);
    }
  return 0;
}

int pop(void)
{
  top--;
  return stack[top+1];
}

void push(int x)
{
  top++;
  stack[top] =x;
}

void push2(int num,int area)
{
  water[0][top2] = num;
  water[1][top2] = area;
  top2++;
}
