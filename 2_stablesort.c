#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define YOKO 3

void BubbleSort(char **, int);
void SelectionSort(char **, int);

int main()
{
  char **bub,**sel;
  int tate,i,found=0;

  scanf("%d",&tate);

  bub = (char **)malloc(tate * sizeof(char *));
  for(i = 0 ; i < tate ; i++) bub[i] = (char *)malloc(tate * sizeof(char));
    
  sel = (char **)malloc(tate * sizeof(char *));
  for(i = 0 ; i < tate ; i++) sel[i] = (char *)malloc(tate * sizeof(char));
  
  for(i = 0 ; i < tate ; i++)
    {
      scanf("%s",bub[i]);
      strcpy(sel[i],bub[i]);
    }

  BubbleSort(bub,tate);
  SelectionSort(sel,tate);
  
  for(i = 0 ; i < tate ; i++ )
    {
      if(strcmp(bub[i],sel[i]) != 0)
	{
	  found = 1;
	  break;
	}
    }
  if(found == 1) printf("Not stable\n");
  else printf("Stable\n");
 
  return 0;
}

void BubbleSort(char **array, int n)
{
  int i,flag = 1;
  char x[YOKO];
   while(flag)
    {
      flag = 0;
      for(i = n-1; i > 0  ; i--)
	{
	  if(array[i][1] < array[i-1][1])
	    {
	      strcpy(x,array[i]);
	      strcpy(array[i],array[i-1]);
	      strcpy(array[i-1],x);
	      flag = 1;
	    }
	}
    }
  printf("%s",array[0]);
  for(i = 1 ; i < n ; i++)printf(" %s",array[i]);
  printf("\n");
  printf("Stable\n");
}

void SelectionSort(char **array, int n)
{
  int i,j,minj;
  char x[YOKO];
  for(i = 0 ; i < n ; i++)
    {
      minj = i;
      for(j = i ; j < n ;j++)
	{
	  if(array[j][1] < array[minj][1])
	    {
	      minj = j;
	    }
	  
	}
      
      if(array[i][1] != array[minj][1])
	{
	  strcpy(x,array[i]);
	  strcpy(array[i],array[minj]);
	  strcpy(array[minj],x);
	}
    }
  printf("%s",array[0]);
  for(i = 1 ; i < n ; i++)printf(" %s",array[i]);
  printf("\n");
  
}

