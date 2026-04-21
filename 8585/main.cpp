#include <stdio.h>
#include <malloc.h>

struct s
{
    int data;
    struct s *next;
};

void init(s* &T,int e)
{
    s *p;
    p=new s;
    p->data=e;
    p->next=T;
    T=p;
}

void eight(s* &T,int a)
{
    if(a>=8)
    {
        int b=a%8;
        a=(a-b)/8;
        init(T,b);
        eight(T,a);
    }
    else
    {
        init(T,a);
    }
}

void load(s *T)
{
    s *p;
    p=T;
    while(p)
    {
        printf("%d",p->data);
        p=p->next;
    }
}

int main()
{
    s *T;
    T=NULL;
    int a;
    scanf("%d",&a);
    eight(T,a);
    load(T);
}
