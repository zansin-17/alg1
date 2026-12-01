#include<stdio.h>
#include<stdlib.h>
#define N 4
#define N2 16

int dx[N] = {0,-1,0,-1};
int dy[N] = {1,0,-1,0};
char dir[N] = {'r','u','l','d'};
int mdt[N2][N2];

struct puzzle
{
  int f[N2],space,MD,ans;
};

int getallmd(puzzle);
int astar(puzzle);

int main()
{
  int i,n,j;
  puzzle in;
  
  for(i = 0 ; i < N2 ; i++)
    {
      for(j = 0 ; j< N2 ; j++)
	{
	  mdt[i][j] = abs(i/N - j/N) + abs(i % N -j % N);
	}
    }

  for(i = 0 ; i < N2; i++)
    {
      scanf("%d",inf[i]);
      if(in.f[i] == 0)
	{
	  in.f[i] = N2;
	  in.space = i;
	}
    }
  
  ans = astar(in);
  
  printf("%d\n",ans);
  
  return 0;
}
