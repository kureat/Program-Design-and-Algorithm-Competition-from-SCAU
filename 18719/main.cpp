#include <iostream>
#include <vector>

using namespace std;

int n;

void dfs(vector<vector<int>> &b,int i,int j)
{
    b[i][j]=3;
    if(i-1>=0&&b[i-1][j]==0)dfs(b,i-1,j);
    if(i+1<n&&b[i+1][j]==0)dfs(b,i+1,j);
    if(j-1>=0&&b[i][j-1]==0)dfs(b,i,j-1);
    if(j+1<n&&b[i][j+1]==0)dfs(b,i,j+1);
    return;
}

int main()
{
    cin >> n;
    vector<vector<int>>a(n,vector<int>(n));
    vector<vector<int>>b(n,vector<int>(n));
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
        {
            cin >> a[i][j];
            b[i][j]=a[i][j];
        }

    for(int i=0; i<n; i++)
    {
        if(b[i][0]==0)dfs(b,i,0);
        if(b[i][n-1]==0)dfs(b,i,n-1);
        if(b[0][i]==0)dfs(b,0,i);
        if(b[n-1][i]==0)dfs(b,n-1,i);
    }

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(b[i][j]==1)cout << 1 << ' ';
            else if(b[i][j]==0)cout << 2 << ' ';
            else cout << 0 << ' ';
        }
        cout << '\n';
    }
    return 0;
}
