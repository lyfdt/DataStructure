#include<stdio.h>
#include<stdlib.h>
#define maxsize 100
typedef int EleType;
typedef struct Stack
{
  EleType data[maxsize];
  int top;
}stack;

void initStack(stack *p)
{
p->top=-1;
}

int push(stack *p,EleType e)
{
  if(p->top>maxsize-1)
  {
    pritnf("栈满了");
    return 0;
  }
  p->top++;
  p->data[p->top]=e;
  return 1;
}

int pop(stack *p,EleType *e)
{
  if(p->top==-1)
  {
    printf("栈空了，已经没有元素了");
    return 0;
  }
  *e=p->data[p->top];
  p->top--;
  printf("被删除的元素是%d",*e);
  return 1;
}

int main()
{

  
  return 0;
}
