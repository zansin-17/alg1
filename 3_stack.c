#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int stackempty(char);
void pop(char,int);
int push(char,int);

Int main(){
  int x,stack[100],i,top=0;
  char s[100];

  while( scanf("%s", s) != EOF ){
    if ( s[0] == '+' )
      {
	stack[top-1] = stack[top-1] + stack[top];
	top--;
      }
    else if( s[0] == '-' )
      {
	stack[top-1] = stack[top-1] - stack[top];
	top--;
      }
    else if( s[0] == '*' )
      {
	stack[top-1] = stack[top-1] * stack[top];
	top--;
      }
    else
      {
	x = atoi(s);
	top++;
	stack[top] = x;
      }
    
  }
  printf("%d\n",stack[1]);
  
  return 0;
}

int stackempty(char s)
{
  if(s == 0) return 1;
  else return -1;
}

void pop(char s,int st)
{
  
}

int push(char s,int st)
{ 
}
