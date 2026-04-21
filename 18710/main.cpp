#include <iostream>
#include<algorithm>

using namespace std;

int main()
{
    int *a,n,c=1;
    scanf("%d",&n);
    a=(int*)malloc(sizeof(int)*n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    sort(a,a+n);
    for(int i=1;i<n;i++)
    {
        if(a[i]!=a[i-1])c++;
    }
    printf("%d",c);
}
