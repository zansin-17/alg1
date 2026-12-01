#include<stdio.h>
#define N 1000000
#define W 0
#define G 1
#define B 2

struct node
{
  int id;
  int weight;
  struct node *next;
};
typedef struct node * Node;

typedef struct
{
  int id;
  int d;
}heap;

Node g[N];
int d[N];
int color[N];
heap h[N];
int heapsize = 0;

Node list(void);

int main()
{
  
  return 0;
}
