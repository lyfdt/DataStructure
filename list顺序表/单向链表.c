#include<stdio.h>
#include<stdlib.h>
typedef int Elemtype;
typedef struct note
{
Elemtype data;
struct note *next;//指向下一个结构体的指针
}Note;

//初始化
Note* initlist()
{
Note *head=(Note*)malloc(sizeof(Note));
head->data=0;
head->next=NULL;
return head;
}

//头插法-头插法
int inserthead(Note* head ,Elemtype e)//head为头节点,e为要插入的数据
{
Note *n=(Note*)malloc(sizeof(Note));
n->data=e;
n->next=head->next;
head->next=n;
return 1; // 添加返回值
}

//链表的遍历 创建一个指针用来存放地址，直到循环覆盖全部
void listNode(Note *head)
{
Note *p=head;
 if(head->next== NULL)
  {
        printf("链表为空\n");
        return;
    }
int a=0;//计数器
for(int i=0;p!=NULL;i++)//前驱遍历
{
    printf("%d\n",p->data);
p=p->next;
a=i;
}
printf("一共有%d个节点\n",a);
}

//尾插法
void get_tail(Note*head,Elemtype e)
{
Note *n=(Note*)malloc(sizeof(Note));
Note *p=head;//临时指针指向头节点
for(;p->next!=NULL;)
{
p=p->next;
}
n->next=p->next;
p->next=n;
n->data=e;
}

//在指定位置插入节点
void insertNode(Note*head,Elemtype e,Elemtype x )//x表示要插入的位置
 {
Note *n=(Note*)malloc(sizeof(Note));
Note *p=head;
for(int i=1;i<x;i++)//i的取值意义
{
p=p->next;
}
n->next=p->next;
p->next=n;
n->data=e;
}

//删除节点
int deleteNode( Note *head,Elemtype x)//x为要删除头节点的位置，不包含头节点位置
{
    Note *p=head;
    Note *f=0;//free ptr
    if(p->next==NULL)
    {
        return 0;
    }
for(int i=1;i<x;i++)
{
p=p->next;
}
f=p->next;
p->next=p->next->next;
free(f);//释放内存空间
return 0;
}

//释放整个链表,不释放头节点
int freeNote(Note *head)
{
    if(head == NULL) return 0;
    
    Note *p = head->next;  // 从第一个实际节点开始
    Note *f;
    while(p != NULL) {
        f = p;        // 保存当前节点
        p = p->next;     // 移动到下一个节点
        free(f);      // 释放保存的节点
    }
 head->next = NULL;   // 头节点指向NULL
    return 1;
}

int main()
{
   Note *head=initlist();//链表初始化头节点
   inserthead(head,10);
   inserthead(head,20);
   listNode(head);
   get_tail(head,40);
   get_tail(head,50);
   listNode(head);
   insertNode(head,30,3);
   listNode(head);
   deleteNode(head,3);
   listNode(head);
   freeNote(head);
   listNode(head);
   return 0;
}