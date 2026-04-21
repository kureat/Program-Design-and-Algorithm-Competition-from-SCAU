#include<stdio.h>
#include<malloc.h>

void creat(int* &a,int &n)
{
    scanf("%d",&n);
    a=(int*)malloc(sizeof(int)*n);
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
}

void invert(int* &a,int n)
{
    int t;
    for(int i=0;i<n/2;i++)
    {
        t=a[i];
        a[i]=a[n-1-i];
        a[n-1-i]=t;
    }
}

void print(int* a,int n)
{
    for(int i=0;i<n;i++)printf("%d ",a[i]);
    printf("\n");
}

main()
{
    int *a,n;
    creat(a,n);
    printf("The List is:");
    print(a,n);
    invert(a,n);
    printf("The turned List is:");
    print(a,n);
}
