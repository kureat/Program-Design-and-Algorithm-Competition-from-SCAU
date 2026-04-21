#include <iostream>
#include <vector>

using namespace std;

int n,minvalue=1e9;
vector<int> a;

void dfs(int sumA,int sumB,int sumC,int x)
{
    if(x==n)
    {
        if(sumA==sumB&&sumC<minvalue)minvalue=sumC;
        return;
    }
    int s=a[x];
    dfs(sumA+s,sumB,sumC,x+1);
    dfs(sumA,sumB+s,sumC,x+1);
    dfs(sumA,sumB,sumC+s,x+1);
}

int main()
{
    int m;
    cin >> m;
    for(int i=0; i<m; i++)
    {
        cin >> n;
        a.resize(n);
        for(int j=0; j<n; j++)
        {
            cin >> a[j];
        }
        minvalue=1e9;
        dfs(0,0,0,0);
        cout << minvalue << endl;
    }
}
