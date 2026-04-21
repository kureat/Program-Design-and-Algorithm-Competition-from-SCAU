#include <iostream>
#include <vector>
#include <cmath>
#include <set>
#define M 50

using namespace std;

set<long long> s;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long m;
    cin >> n;
    vector<int> a(n);
    for (int i = 0;i < n;i++)cin >> a[i];
    for (int i = 0;i <= M;i++)
    {
        for (int j = 0;j <= M;j++)
        {
            for (int k = 0;k <= M;k++)
            {
                m = pow(2, i) * pow(3, j) * pow(5, k);
                s.insert(m);
            }
        }
    }
    for (auto i : a)
    {
        int c=1;
        set<long long>::iterator it = s.begin();
        while(c<i)
        {
            it++;
            c++;
        }
        cout << *it << '\n';
    }
    return 0;
}
//±©Á¦ÆÆ½â£¬³¬Ê±
