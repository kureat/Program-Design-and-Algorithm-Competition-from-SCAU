#include <iostream>//C++
using namespace std;
struct LNode
{
    int data;
    LNode * next;
};
void createList(LNode * &L,int n)
{
    /**< 尾插法创建单链表 */
    LNode *r, *p;
    r=L=new LNode;/**< 创建头结点 */
    L->next=NULL;
    for(int i=1; i<=n; i++)
    {
        p=new LNode;
        cin>>p->data;
        p->next=NULL;
        r->next=p;
        r=p;
    }
}
void trv(LNode * L)
{
    /**< 一个简单的链表遍历函数，供编程过程中测试使用 */
    L=L->next;
    while(L)
    {
        cout<<L->data<<' ';
        L=L->next;
    }
}
void reverseList(LNode * &L)
{
    if(L->next==NULL)return;//只有一个节点
    LNode *q,*p,*o;
    o=L->next;
    q=o->next;
    p=q->next;
    o->next=NULL;
    free(L);
    while(p!=NULL)
    {
        q->next=o;
        o=q;
        q=p;
        p=p->next;
    }//最后p是NULL，q是最后一个
    q->next=o;
    p=new LNode;
    p->next=q;
    L=p;
}
int main()
{
    int n;
    LNode *L;
    cin>>n;
    createList(L,n);
    reverseList(L);
    trv(L);
    return 0;
}
