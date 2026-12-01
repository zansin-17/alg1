#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define N 100000

typedef struct{
  char name[10];
  int num;
} queue;

int tail,head;
queue array[N];

void enqueue(queue);
queue dequeue(void);

int main()
{
  int n,q,i,time=0;
  queue que;
  
  scanf("%d%d",&n,&q);
  for(i = 0 ; i < n ; i++)
    {
      scanf("%s%d",array[i].name,&array[i].num);
    }
  tail = i;
  head = 0;

  while(head != tail)
    {
      que = dequeue(); 
      if(q < que.num)
	{
	  que.num -= q;
	  time += q;
	}
      else
	{
	  time += que.num;
	  que.num -= que.num;
	}
      if(que.num > 0) enqueue(que);
      else printf("%s %d\n",que.name,time);
    }
  
}

void enqueue(queue a)
{
  int next;
  next = (tail+1)%N;
  if(next == head)
    {
      printf("Overflow\n");
      exit(1);
    }
  array[tail] = a;
  tail = next;
  
}

queue dequeue(void)
{
  queue val;
  if(head == tail)
    {
      printf("empty\n");
      exit(2);
    }
  val = array[head];
  head = (head +1)% N; 
  return val;
}
