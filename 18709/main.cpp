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
    int* black=(int*)malloc(sizeof(int)*(n+1));
    black[0]=0;
    for(int i=1;i<=n;i++)
    {
        black[i]=black[i-1]+(a[i-1]==2);
    }
    int* white=(int*)malloc(sizeof(int)*(n+1));
    white[n]=0;
    for(int i=n-1;i>=0;i--)
    {
        white[i]=white[i+1]+(a[i+1]==1);
    }
    sum[2]=n;
    for(int i=0;i<n;i++)
    {
        int l;
        l=black[i]+white[i];
        sum[2]=std::min(sum[2],l);
    }
    int minValue = std::min({sum[0],sum[1],sum[2]});
    printf("%d",minValue);
}
