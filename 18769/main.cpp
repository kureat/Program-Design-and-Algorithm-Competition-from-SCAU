#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin >> T;
	for (int p = 1;p <= T;p++)
	{
		int n;
		cin >> n;
		vector<int> a(n);
		for (int i = 0;i < n;i++)
		{
			cin >> a[i];
		}
		int k = 0, l = n - 1;
		while (k < l)
		{
			while (k < l && a[l] > 0)
			{
				l--;
			}
			while (k < l && a[k] < 0)
			{
				k++;
			}
			swap(a[k], a[l]);
		}
		for (auto it : a)
		{
			cout << it << ' ';
		}
		cout << '\n';
	}
	return 0;
}
