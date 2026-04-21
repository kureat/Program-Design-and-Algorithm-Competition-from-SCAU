#include<iostream>
#include<queue>
#include<vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,m;
    cin >> n >> m;
    int x;
    while(n!=0&&m!=0)
    {
        int sum=0;
        priority_queue<int,vector<int>,greater<int>> a,b;
        for(int i=0;i<n;i++)
        {
            cin >> x;
            a.push(x);
        }
        for(int i=0;i<m;i++)
        {
            cin >> x;
            b.push(x);
        }
        while(!a.empty()&&!b.empty())
        {
            if(b.top()>=a.top())
            {
                sum+=b.top();
                a.pop();
                b.pop();
            }
            else b.pop();
        }
        if(a.empty())
        {
            cout << sum << '\n';
        }
        else
        {
            cout << "Loowater is doomed!" << '\n';
        }
        cin >> n >> m;
    }
    return 0;
}
