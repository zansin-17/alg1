#include <stdio.h>
#define N 1000000


int a[N];
int count=0;
int G[N];
int m=1;

void insertionSort(int n, int g){
    int i;
    int v=0,j=0;
  for(i=g; i<n; i++){
    v = a[i];
    j = i-g;
    while(j >= 0 && a[j] > v){
      a[j+g] = a[j];
      count++;
      j = j-g;
    }
    a[j+g] = v;
  }
  return;
}

void shellSort(int n){
  int temp = n;
  int i;
  G[0] = 1;
  while(1){
    G[m] = G[m-1]*3+1;
    if(G[m] > temp) break;
    m++;
  }
  for(i=m-1; i>=0; i--) insertionSort(temp, G[i]);
  return;
}

int main()
{
  int n, i;
  scanf("%d", &n);
  i=0;
  
  while(1)
    {
      if(i>=n)break;
      scanf("%d", &a[i]);
      i++;
    }
  
  shellSort(n);
  
  printf("\n");
  
  printf("%d\n", m);
  for(i=m-1; i>0; i--) printf("%d ", G[i]);
  printf("%d\n", G[0]);
  printf("%d\n", count);
  i=0;
  while(1)
    {
      if(i>=n)break;
      printf("%d\n", a[i]);
      i++;
    }
  return 0;
}
