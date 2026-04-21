#include <iostream>
#include <iomanip>
using namespace std;

unsigned long long f2(int n)
{
    unsigned long long sum=1,power=1;
    for(int i=0;i<=n-1;i++)
    {
        power*=2;
        sum+=power;
    }
    return sum;
}

float f1(int n)
{
    float sum=1,power=1;
    for(int i=0;i<=n-1;i++)
    {
        power*=2;
        sum+=power;
    }
    return sum;
}

int main() {
    int x;
    while(cin >> x)
    {
        cout <<fixed<< f1(x) << endl;
        cout <<fixed<< f2(x) << endl;
        return 0;
    }
    
}