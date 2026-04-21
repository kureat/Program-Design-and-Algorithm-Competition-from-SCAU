#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<vector<char>>a(1,vector<char>(1,'X'));
int n;

void dfs(int k,int &m)
{
    if(k==n)return;
    vector<vector<char>> newA(m*3, vector<char>(m*3, ' '));
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<m; j++)
        {
            newA[i][j]=a[i][j];
            newA[i][j+2*m]=a[i][j];
            newA[i+m][j+m]=a[i][j];
            newA[i+2*m][j]=a[i][j];
            newA[i+2*m][j+2*m]=a[i][j];
        }
    }
    a=newA;
    m*=3;
    dfs(k+1,m);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    int m=1;
    dfs(1,m);
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<m; j++)cout << a[i][j];
        cout << '\n';
    }
    return 0;
}
