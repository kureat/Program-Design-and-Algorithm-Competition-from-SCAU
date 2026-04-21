#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> kpm(const string &s)
{
    vector<int> a(s.size()+1,0);
    int k=-1,j=1;
    a[0]=-1;
    while(j<s.size())
    {
        if(k==-1||s[k]==s[j])
        {
            k++;
            j++;
            a[j]=k;
        }
        else k=a[k];
    }
//    for(auto i:a)cout << i << ' ';
    return a;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a;
    cin >> a;
    int n=a.size();
    string b=a;
    reverse(b.begin(),b.end());

    string s1=b+'#'+a;
    vector<int> next=kpm(s1);
    next=kpm(s1);
    s1=a+b.substr(next[2*n+1],n-1);

//    if(s1.size()>s2.size())
//    {
//        cout << s2;
//    }else cout << s1;

    cout << s1;

    return 0;
}
