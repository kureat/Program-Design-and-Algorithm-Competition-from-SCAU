#include <iostream>
#include <stdio.h>

using namespace std;

int main()
{
    int a,n,t,ans=-1e9;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a);
        if(i==0)t=a;
        else t=t+a;
        ans=max(ans,t);
        if(t<0)t=0;
    }
    printf("%d",ans);
}
