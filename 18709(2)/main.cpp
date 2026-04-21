#include <iostream>
#include <algorithm>

int main()
{
    int *a,n,m;
    int sum[3]={0};//0记录白色，1记录黑色，2记录变成白-黑的次数
    scanf("%d",&n);
    a=(int*)malloc(sizeof(int)*n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(a[i]==1)sum[0]++;
        else if(a[i]==2)sum[1]++;
    }
    m=std::min(sum[0], sum[1]);
    if(m==sum[0])
    {
        for(int i=0;i<m;i++)
        {
            if(a[i]==2)sum[2]+=2;
        }
    }
    else
    {
        for(int i=n-1;i>n-m-1;i--)
        {
            if(a[i]==1)sum[2]+=2;
        }
    }
    int minValue = std::min(sum[0], std::min(sum[1],sum[2]));
    printf("%d",minValue);
}
