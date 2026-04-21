#include <iostream>
#include <cstdio>
#include <iomanip>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
//    scanf("%d", &n);
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
//        scanf("%d", &a[i]);
    }

    int m;
    cin >> m;
//    scanf("%d", &m);
    for (int v = 0; v < m; v++)
    {
        int e;
        cin >> e;
//        scanf("%d", &e);

        auto it = lower_bound(a.begin(), a.end(), e);
        a.insert(it, e);
        int size = a.size();
        if (size % 2 == 1)
        {
            cout << a[size/2] << '\n';
//            printf("%d\n", a[size / 2]);
        }
        else
        {
            if ((a[size / 2] + a[size / 2 - 1]) % 2 == 0)
            {
                cout << (a[size/2]+a[size/2-1])/2 << '\n';
//                printf("%d\n", (a[size / 2] + a[size / 2 - 1]) / 2);
            }
            else
            {
                cout << fixed << setprecision(1) << (a[size/2]+a[size/2-1])/2.0 << '\n';
//                printf("%.1lf\n", (a[size / 2] + a[size / 2 - 1]) / 2.0);
            }
        }
    }
}
