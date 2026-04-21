#include <iostream>
#include <vector>
#include <set>

using namespace std;

void dfs(vector<int> &a,int cur,int sum,int n)
{
    if(cur==n)return ;//这边需要cur==n,题目给的cur==n+1是错的
    cout << sum+a[cur] << endl;
    dfs(a,cur+1,sum+a[cur],n);
    dfs(a,cur+1,sum,n);
}

int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0;i<n;i++)cin >> a[i];
    dfs(a,0,0,n);
    return 0;
}
