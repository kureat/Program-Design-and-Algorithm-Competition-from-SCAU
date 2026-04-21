#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <iomanip>
#include <set>
#include <map>
#include <cmath>
#include <stack>

using namespace std;
using ll = long long;

int main()
{
    int n,m;
    while(cin>>n>>m&&n!=0&&m!=0)
    {
        vector<int> dg(n);
        vector<int> bm(m);
        for(int i=0;i<n;i++)cin >> dg[i];
        for(int i=0;i<m;i++)cin >> bm[i];
        sort(dg.begin(),dg.end());
        sort(bm.begin(),bm.end());
        auto it=dg.begin();
        auto i=bm.begin();
        int sum=0;
        while(it!=dg.end()&&i!=bm.end())
        {
            cout << *i << *it << '\n';
            if(*i>=*it)
            {
                sum+=*i;
                i++;
                it++;

            }else i++;
        }
        if(it==dg.end())cout << sum << '\n';
        else cout << "Loowater is doomed!\n";
    }
}
