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

Node* get_tail(Node*head,Elemtype e)//尾插�?
{
Node *n=(Node*)malloc(sizeof(Node));
Node *p=head;//临时指针指向头节�?
for(;p->next!=NULL;)
{
p=p->next;
}
n->next=p->next;
p->next=n;
n->data=e;
return p->next;
}


int cycle(Node *head)
{
Node *fast=head;
Node *slow=head;
while(fast!=NULL && fast->next!=NULL)
{
fast=fast->next->next;
slow=slow->next;
if(fast=slow)
{
    break;
}
return 1;//return 1可以将函数当作条件去判断真假
}
}

 int findcycle_in(Node*head)
 {

    Node *fast=head;
    Node *slow=head;
    Node *p;
    int len;
    while(fast!=NULL && fast->next!=NULL)
    {
        fast=fast->next->next;
        slow=slow->next;
        if(fast=slow)
        {
            p=fast;
            for(int i=0;fast!=NULL && fast->next!=NULL;i++)
            {
                if(fast=p)
                {
                   len=i;
                  break;
                }
            }
        }
    }
    fast=head;
    slow=head;
    for(int i=1;i<=len;i++)
    {
        fast->next;
    }
while (fast!=NULL && fast->next!=NULL)
{
fast->next;
slow->next;
if(fast=slow)
{
    printf("%d",slow->data);
}
}
return 0;
 }


int main()
{
Node *a;
Node *head=initnode();
a=get_tail(head,10);
a=get_tail(head,20);
a=get_tail(head,30);
a=get_tail(head,40);
a=get_tail(head,50);
a=get_tail(head,60);
Node* six=a;
a=get_tail(head,70);
a=get_tail(head,80);
a=get_tail(head,90);
a=get_tail(head,100);
a=get_tail(head,110);
a=get_tail(head,120);
a->next=six;
//bianli(head);
if(cycle(head))
{
    printf("�л�");
}
else
{
printf("�޻�");
}
findcycle_in(head);

    return 0;
}