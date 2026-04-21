#include <iostream>
#include <vector>
#include <cmath>
#include <set>
#define M 100

using namespace std;

set<long long> s;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long m=1;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)cin >> a[i];

//    for (int i = 0;i <= M;i++)
//    {
//        for (int j = 0;j <= M;j++)
//        {
//            for (int k = 0;k <= M;k++)
//            {
//                m = pow(2, k) * pow(3, j) * pow(5, i);
//                if(m>1e9)break;
//                s.insert(m);
//            }
//        }
//    }

    for (long long i = 1; i <= 1e9; i *= 2)
    {
        for (long long j = i; j <= 1e9; j *= 3)
        {
            for (long long k = j; k <= 1e9; k *= 5)
            {
                s.insert(k);
            }
        }
    }

    for (auto i : a)
    {
        int c=1;
        set<long long>::iterator it = s.begin();
        cout << *it << '\n';
        it++;
        cout << *it << '\n';
        while(c<i)
        {
            it++;
            c++;
        }
        cout << *it << '\n';
    }
    return 0;
}
