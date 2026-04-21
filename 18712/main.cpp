#include <iostream>
#include <vector>

using namespace std;

void dfs(int j,int m,int k,vector<int> &a)
{
    if(a.size()==k)
    {
        for(int num:a)cout << num << ' ';
        cout << endl;
        return;
    }
    for(int i=j; i<=m; i++)
    {
        a.push_back(i);
        dfs(i+1,m,k,a);
        a.pop_back();
    }
}

int main()
{
    int m,k;
    cin >> m >> k;
    vector<int> a;
    dfs(1,m,k,a);
    return 0;
}
