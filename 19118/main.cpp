#include <iostream>
#include <queue>

using namespace std;

int main()
{
    ios::sync_with_stdio(0),cin.tie(0);
    long  long n,a,b;
    cin >> n;
    queue<long long> q;
    q.push(0);
    q.push(1);
    q.push(0);
    for(int i=2;i<=n;i++)
    {
        b=-1;
        a=q.front();
        while(b!=0)
        {
            q.pop();
            b=q.front();
            q.push((a+b)%1000000007);
            a=b;
        }
        q.push(0);
    }
    q.pop();
    while(q.size()!=1)
    {
        a=q.front();
        q.pop();
        cout << a << ' ';
    }
    return 0;
}
//用queue会报超时，要自己创建数组，傻逼oj
