#include <iostream>
#include <algorithm>

int main()
{
    int n,ma,mi,k,l;
    int *a;
    scanf("%d",&n);
    a=(int*)malloc(sizeof(int)*n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(i==0)
        {
            ma=a[i];
            mi=a[i];
            k=i;
            l=i;
        }
        else
        {
            if(a[i]>ma)
            {
                ma=a[i];
                l=i;
            }
            if(a[i]<mi)
            {
                mi=a[i];
                k=i;
            }
        }
    }
    int c1,c2;
    if(l>=k)
    {
        printf("%d",ma-mi);
        return 0;
    }
    else if(l<k)
    {
        c1=ma;
        c2=mi;
        for(int i=l-1;i>=0;i--)c1=std::max(c1,ma-a[i]);
        for(int i=k+1;i<n;i++)c2=std::max(c2,a[i]-mi);
    }
    int valuemax=std::max(c1,c2);
    printf("%d",valuemax);
    return 0;
}
