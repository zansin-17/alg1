#include<stdio.h>
#define N 8
#define free 2
#define nofree 0
#define True 1
#define False -1

int row[N],col[N],dpos[2*N-1],dneg[2*N-1];
int q[N][N];

void setqueen(int);
void printboard(void);

int main()
{
  int i,j,n,k,r,c;
  for(i = 0 ;i < N ; i++) 
    {
      row[i] = free;
      col[i] = free;
    }
  
  for(i = 0 ; i < 2*N-1 ; i++)
    {
      dpos[i] = free;
      dneg[i] = free;
    }

  for(i = 0 ; i < N ; i++)
    {
      for(j = 0 ; j < N ; j++)
	{
	  q[i][j] = False;
	}
    }
  
  scanf("%d",&k);
  for(i =  0 ; i < k ; i++)
    {
      scanf("%d%d",&r,&c);
      q[r][c] = True;
    }

  setqueen(0);
    
  return 0;
}

void printboard(void)
{
  int i,j;
  for(i = 0 ; i < N ; i++)
    {
      for(j = 0 ; j < N ;j++)
	{
	  if(q[i][j] == True && row[i] != j)return;
	}
    }
  
  for(i = 0 ; i < N ; i++)
    {
      for(j = 0 ; j < N ;j++)
	{
	  if(row[i] != j )
	    {
	      printf(".");
	    }
	  else
	    {
	      printf("Q");
	    }
	}
      printf("\n");
    }
}


void setqueen(int i)
{
  int j;
  if(i== N)
    {
      printboard();
      return;
    }
  for(j = 0 ; j < N ; j++)
    {
      if(col[j] == nofree || dpos[i + j ] == nofree || dneg[i - j +N -1] == nofree)continue;
      row[i] = j;
      col[j] = nofree;
      dpos[i+j] = nofree;
      dneg[i-j+N-1] = nofree;
      
      setqueen(i+1);
      row[i] = free;
      col[j] = free;
      dpos[i+j] = free;
      dneg[i-j+N-1] = free;
    }
}
