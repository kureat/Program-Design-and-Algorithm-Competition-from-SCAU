#include <iostream>
#include <stdio.h>

typedef struct LNode
{
    char data;
    struct LNode *next;
}LNode;

void creathead(LNode* &L)
{
    L=new LNode;
    L->next=NULL;
}

void creat(LNode* &p,char a)
{
    LNode* q;
    q=new LNode;
    q->data=a;
    q->next=NULL;
    p->next=q;
    p=q;
}//p

void scan(LNode* &L)
{
    LNode *p;
    p=L;
    char a=0;
    while(getchar()!='\n');
    while(a=getchar()!='\n')
    {
        a=getchar();
        creat(p,a);
    }
}

void update(LNode* &L)
{
    LNode *p,*q,*k,*o;
    p=L;
    while(p->next!=NULL)
    {
        k=p;
        p=p->next;
        if(p->next!=NULL&&p->data==p->next->data)
        {
            q=p->next;
            if(q->next!=NULL&&q->data==q->next->data)
            {
                q->next=q->next->next;
                p=k;
            }
            else if(q->next!=NULL&&q->next->next!=NULL&&q->next->data==q->next->next->data)
            {
                o=q->next;
                o->next=o->next->next;
                p=k;
            }
        }
    }
}

void load(LNode *L)
{
    LNode *p;
    p=L;
    while(p->next!=NULL)
    {
        p=p->next;
        printf("%c",p->data);
    }
}

int main()
{
    int n,m;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        LNode* T;
        creathead(T);
        scan(T);
        update(T);
        load(T);
    }
    return 0;
}
