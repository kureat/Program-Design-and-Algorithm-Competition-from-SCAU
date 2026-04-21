#include <iostream>
#include <vector>

using namespace std;

int n;
vector<int> a;

void dfs(int sum,int j)
{
    if(sum>n)return;
    if(sum==n)
    {
        cout << n << '=';
        for(size_t i=0; i<a.size(); i++)
        {
            if(i>0)cout << '+';
            cout << a[i];
        }
        cout << '\n';
        return;
    }

    for(int i=j; i>=1; i--)
    {
            a.push_back(i);
            dfs(sum+i,i);
            a.pop_back();
    }
}

int main()
{
    cin >> n;
    dfs(0,n);
    return 0;
}
