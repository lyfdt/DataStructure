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


void listNode_and_removesame(Node *head)
{
Node *p=head;
 if(head->next== NULL)
  {
        printf("链表为空\n");
        return;
    }
int a=0;//计数器
for(int i=0;p!=NULL;i++)//前驱遍历
{
p=p->next;
a=i;
}
printf("一共有%d个节点\n",a);//前面这部分先看有几个节点
a=130;//正常情况数组长度为data里面的最大值，要作为函数参数传入，这里只是做测试直接赋值了
int index;//用作数组下标
p=head;
Node *r;//用来释放内存的指针
int *q=(int*)malloc(sizeof(int)*(a+1));//开辟一个指向数组指针，并且帮助数组开辟了一段内存空间
//先将数组初始化全部为0
for(int i=0;i<a+1;i++)
{
*(q+i)=0;
}
//开始正式循环，查找是否有相同的元素
while(p->next!=NULL)
{
 index=abs(p->next->data);
 if(*(q+index)==0)
 {
*(q+index)=1;
p=p->next;
 }
 else
 {
    r=p->next;//把下一个结构体的地址给r
    p->next=r->next;//让p->next跳过下一个节点，直接指向下下一个节点
    free(r);//释放下一个节点的内存空间
 }
}
free(q);//释放数组的空间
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
fristappend(head,130);
fristappend(head,130);
fristappend(head,130);
bianli(head);
listNode_and_removesame(head);
bianli(head);
    return 0;
}