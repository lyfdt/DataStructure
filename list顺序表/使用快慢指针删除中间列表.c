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

void delmid(Node *head)//删除中间节点的函数
{
Node *p;
Node *fast=head->next;
Node *slow=head;
while(fast!=NULL && fast->next!=NULL)//这个判断顺序一定不能搞反，c语言是从左往右判断条件
{
fast=fast->next->next;
slow=slow->next;
}
p=slow->next;
slow->next=p->next;//要是直接赋值给slow，会把当前slow节点的数据覆盖掉，所以要复制给slow->next;
free(p);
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
delmid(head);
bianli(head);
    return 0;
}