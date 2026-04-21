#include <iostream>

int main()
{
    int *a,n,k,l;
    long int *sum;
    scanf("%d",&n);
    a=(int*)malloc(sizeof(int)*n);
    sum=(long int*)malloc(sizeof(long int)*n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(i==0)sum[i]=a[i];
        else sum[i]=sum[i-1]+a[i];
    }
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d %d",&k,&l);
        if(k==1)printf("%ld\n",sum[l-1]);
        else printf("%ld\n",sum[l-1]-sum[k-2]);
    }
}
