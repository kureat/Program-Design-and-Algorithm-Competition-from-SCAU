#include<iostream>
#include<string>
#include<vector>
#include<cstdio>
using namespace std;

struct stu{
    int num;
    int time;
    string name;
    int count;
};

vector<stu> a;

bool bdx(stu &x,stu &y)//1为x大，0为y大
{
    if(x.num>y.num)return 1;
    else if(x.num==y.num)
    {
        if(x.time<y.time)return 1;
        else if(x.time==y.time)
        {
            if(x.count<y.count)return 1;
        }
    }
    return 0;
}

void swap(stu &x,stu &y)
{
    stu t;
    t=x;
    x=y;
    y=t;
}

void quicksort(int begin,int end)
{
    int l=begin;
    int r=end;
    int key=begin;
    if(l>=r)return;
    while(l<r)
    {
        while(bdx(a[r],a[key])==0&&l<r)
        {
            r--;
        }
        while(bdx(a[l],a[key])==1&&l<r)
        {
            l++;
        }
        swap(a[l],a[r]);
    }
    swap(a[l],a[key]);
    quicksort(begin,r-1);
    quicksort(r+1,end);
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    cin >> n;
    a.resize(n);
    for(int i=0;i<n;i++)
    {
        stu b;
        cin >> b.num >> b.time >> b.name;
        b.count=i;
        a[i]=b;
    }
    quicksort(0,n-1);
    for(int i=0;i<n;i++)cout << a[i].name << '\n';
    return 0;
}
