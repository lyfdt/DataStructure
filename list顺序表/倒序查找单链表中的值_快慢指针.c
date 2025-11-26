#include<stdio.h>
#include<stdlib.h>
typedef int Elemtype;
#define MAXSIZE 100

typedef struct node
{
Elemtype data;
struct node *next;
}Node;

Node* initnode()
{
Node *head=(Node*)malloc(sizeof(Node));
head->data=0;
head->next=NULL;
return head;
}

void fristappend(Node *head,int e)
{
    Node *d=(Node *)malloc(sizeof(Node));
    d->data=e;
    d->next=head->next;
    head->next=d;
}

void bianli(Node *head)
{
    Node *e;
    e=head;
for(;e!=NULL;)
{
printf("%d\n",e->data);
e=e->next;
}
}


int FastSlow(Node *head,int k)//快慢指针解决链表倒着找元素的问题
{
Node *fast=head;
Node *slow=head;
for(int i=0;i<k;i++)
{
fast=fast->next;
}
for(;fast!=NULL;)
{
    fast=fast->next;
    slow=slow->next;
}
printf("%d\n",slow->data);
}


int main()
{
Node *head=initnode();
fristappend(head,10);
fristappend(head,20);
fristappend(head,30);
fristappend(head,40);
fristappend(head,50);
fristappend(head,60);
fristappend(head,70);
fristappend(head,80);
fristappend(head,90);
fristappend(head,100);
fristappend(head,110);
fristappend(head,120);
bianli(head);
FastSlow(head,1);
FastSlow(head,2);
    return 0;
}