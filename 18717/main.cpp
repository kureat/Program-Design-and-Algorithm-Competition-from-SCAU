#include <iostream>
#include <queue>

using namespace std;

int main()
{
    queue<int> a;
    queue<int> b;

    int n,m,k;
    cin >> n >> m >> k;

    for(int i=1;i<=n;i++)a.push(i);
    for(int i=1;i<=m;i++)b.push(i);

    int an,bn;
    for(int i=1;i<k;i++)
    {
        a.push(a.front());
        b.push(b.front());
        a.pop();
        b.pop();
    }

    cout << a.front() << ' ' << b.front();
}
