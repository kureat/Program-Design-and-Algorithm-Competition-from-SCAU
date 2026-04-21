#include <iostream>
#include <sstream>
#include <string>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    getline(cin,line);
    line.pop_back();

    stringstream ss(line);
    string a,b;
    while(getline(ss,a,' '))
    {
        if(a.size()>b.size())
        {
            b=a;
        }
    }
    cout << b << endl;
    return 0;
}
