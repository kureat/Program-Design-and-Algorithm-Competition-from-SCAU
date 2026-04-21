#include<malloc.h>
#include<stdio.h>

void cc(int &a,int &b,int &k)
{
    if(k==1)a=a*b;
    if(k==2)a=a/b;
    k=0;
    b=0;
}

int sum()
{
    int a=0,b=0,k=0;
    char e;
    while(1)
    {
        e=getchar();
        switch(e)
        {
        case '+':
            {
                if(k!=0)cc(a,b,k);
                return a+sum();
            }
        case '-':
            {
                if(k!=0)cc(a,b,k);
                return a-sum();
            }
        case '*':
            {
                if(k!=0)cc(a,b,k);
                k=1;
                break;
            }
        case '/':
            {
                if(k!=0)cc(a,b,k);
                k=2;
                break;
            }
        case '(':
               {
                   if(k==0)a=sum();
                   else b=sum();
                   break;
               }
        case ')':
            {
                if(k!=0)cc(a,b,k);
                return a;
            }
        case '=':
            {
                cc(a,b,k);
                return a;
            }
        default:
            if(k==0)a=a*10+e-'0';
            else b=b*10+e-'0';
        }
    }
}

int main()
{
    int m;
    m=sum();
    printf("%d",m);
}
