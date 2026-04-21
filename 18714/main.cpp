#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    vector<vector<int>> a(n,vector<int>(m));
    string s;
    for(int i=0; i<n; i++)
    {
        cin >> s;
        for(int j=0; j<m; j++)
        {
            a[i][j]=s[j]-'0';
        }
    }
//    for(int i=0; i<n; i++)
//    {
//        for(int j=0; j<m; j++)
//        {
//            cout << a[i][j];
//        }
//        cout << endl;
//    }

    a[0][0]=2;
    int k=1;
    int l=2;
    while(k==1)
    {
        k=0;
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if(a[i][j]==0)
                {
                    if(i-1>=0&&a[i-1][j]==l)
                    {
                        a[i][j]=l+1;
                        k=1;
                    }
                    if(i+1<n&&a[i+1][j]==l)
                    {
                        a[i][j]=l+1;
                        k=1;
                    }
                    if(j-1>=0&&a[i][j-1]==l)
                    {
                        a[i][j]=l+1;
                        k=1;
                    }
                    if(j+1<m&&a[i][j+1]==l)
                    {
                        a[i][j]=l+1;
                        k=1;
                    }
                }
            }
        }
        if(a[n-1][m-1]!=0)
        {
            cout << l-1 << endl;
            return 0;
        }
        l++;
    }
    cout << -1<< endl;
    return 0;
}
