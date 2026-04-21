#include <stdio.h>
#include <stack>

void out(std::stack<int> &s,int &a,int &b)
{
    b=s.top();
    s.pop();
    a=s.top();
    s.pop();
}

int main()
{
    std::stack<int> s;
    char c;
    while((c=getchar())!='@')
    {
        int a,b;
        if(c==' ')continue;
        switch(c)
        {
        case '+':
            out(s,a,b);
            a=a+b;
            s.push(a);
            break;
        case '-':
            out(s,a,b);
            a=a-b;
            s.push(a);
            break;
        case '*':
            out(s,a,b);
            a=a*b;
            s.push(a);
            break;
        case '/':
            out(s,a,b);
            a=a/b;
            s.push(a);
            break;
        default:
            a=c-'0';
            s.push(a);
        }
    }
    int e=s.top();
    printf("%d",e);
}
