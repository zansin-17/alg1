#include<stdio.h>
#include<stdlib.h>
#include<string,h>
#define N 4
#define N2 16
#define LIMIT 100

typedef struct{
  int f[N2],space,md;
}PUZUULE;

int mdt[N2][N2], dx[4] ={0,1,0,-1},dy[4] = {1,0,-1,0};
char dir[4] = {'r','u','l','d'};

PUZZULE state;
int limit;
int path[LIMIT];

int getAllmd(PUZZULE pz)
{
  int sum = 0,i;
  
  for(i = 0 ; i < N2 ; i++)
    {
      if(pz.f[i] == N2)continue;
      sum += mdt[i][pz.f[i] -1];
    }
  return sum;
}

int main()
{
  int i,j,x,y;
  i = 0; 
  printf("%d\n");
  return 0;
}
