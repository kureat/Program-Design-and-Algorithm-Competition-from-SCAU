#include <stdio.h>
#include <malloc.h>

void creat(int* &a,int &n)
{
    scanf("%d",&n);
    a=(int*)malloc(sizeof(int)*n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
}

void print(int* a,int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
}

int* p(int* a,int* b,int an,int bn)
{
    int* c=(int *)malloc(sizeof(int)*(an+bn));
    int i=0,counta=0,countb=0;
    while(counta<an&&countb<bn)
    {
        if(a[counta]<b[countb]) c[i++]=a[counta++];
        else c[i++]=b[countb++];
    }
    while(counta<an)c[i++]=a[counta++];
    while(countb<bn)c[i++]=b[countb++];
    return c;
}

int main()
{
    int *a,*b,*c;
    int an,bn;
    creat(a,an);
    creat(b,bn);
    c=p(a,b,an,bn);
    printf("List A:");
    print(a,an);
    printf("List B:");
    print(b,bn);
    printf("List C:");
    print(c,(an+bn));
    return 0;
}
