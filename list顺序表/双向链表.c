#include<stdio.h>
#include<stdlib.h>
typedef int Elemtyp;
typedef struct Double_Node
{
Elemtyp data;
struct Double_Node *prev,*next;
}Double_Node;

Double_Node *init_Double_Node()//初始化
{
Double_Node *head=(Double_Node *)malloc(sizeof(Double_Node));
head->data=0;
head->next=NULL;
head->prev=NULL;
return head;
}

void Head_Double_Node(Double_Node *head,Elemtyp e)//头插法
{
Double_Node *p=(Double_Node*)malloc(sizeof(Double_Node));
p->data=e;
p->prev=head;
if(head->next!=NULL)
{
    p->next=head->next;
    head->next->prev=p;
}
else
{
    p->next=NULL;
}
  head->next = p;
}

void Last_Double_Node(Double_Node *head,Elemtyp e)//尾插法
{
Double_Node *p=(Double_Node*)malloc(sizeof(Double_Node));
Double_Node *q=head;
while(q->next!=NULL)
{
q=q->next;
}
p->data=e;
p->prev=q;
q->next=p;
p->next=NULL;
}

void _Double_Node(Double_Node *head)//双链表的遍历
{
Double_Node *p=head;
while (p->next!=NULL)
{
    printf("%d\n",p->data);
    p=p->next;
}
}

int main()
{
Double_Node *head=init_Double_Node();
Head_Double_Node(head,30);
Head_Double_Node(head,20);
Head_Double_Node(head,10);
Last_Double_Node(head,40);
Last_Double_Node(head,50);
Last_Double_Node(head,60);
_Double_Node(head);
return 0;
}
