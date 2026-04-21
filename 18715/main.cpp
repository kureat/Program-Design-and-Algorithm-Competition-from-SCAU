#include <iostream>
#include <vector>
#include <stack>
#include <set>

using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> a;
    set<int> c;
    int x;
    for(int i=0;i<n;i++)
    {
        cin >> x;
        a.push_back(x);
        c.insert(x);
    }

    stack<int> s;
    for(int i=0;i<n;i++)
    {
        s.push(a[i]);
        c.erase(a[i]);

        while(!s.empty()&&(c.empty()||s.top()>*c.rbegin()))
        {
            cout << s.top() << ' ';
            s.pop();
        }
    }
}
//根本不用字典序
//只要栈顶元素大于未入栈的所有元素就输出栈顶元素
