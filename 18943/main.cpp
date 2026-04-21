#include <iostream>
#include <string>

using namespace std;

string a;

bool match(int i,int j)
{
    while(i<j)
    {
        if(a[i]==a[j])
        {
            i++;
            j--;
        }
        else return 0;
    }
    return 1;
}

int main()
{
    cin >> a;
    int n=a.size();

    int sum=1e9;
    bool k=0;
    int l=0;
    //abcbaabcd
    for(int i=0; i<n; i++)
    {
//        int j=n-1-i;
        if(a[i]==a[n-1]&&n+i<sum&&match(i,n-1))
        {
            sum=n+i;
            k=0;
            l=i;
        }
//        if(a[j]==a[0]&&2*n-j-1<=sum&&match(0,j))
//        {
//            sum=2*n-j-1;
//            k=1;
//            l=j;
//        }
    }

    cout << a;
    for(int i=l-1; i>=0; i--)
    {
        cout << a[i];
    }

//    if(k==0)
//    {
//        cout << a;
//        for(int i=l-1; i>=0; i--)
//        {
//            cout << a[i];
//        }
//    }
//    else
//    {
//        for(int i=n-1; i>l; i--)
//        {
//            cout << a[i];
//        }
//        cout << a;
//    }
//abcbaabcd
    return 0;
}
