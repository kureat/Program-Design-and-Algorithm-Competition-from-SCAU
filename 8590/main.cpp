#include <iostream>
#include <stdio.h>

int main()
{
    int n;
    float time=0;
    scanf("%d",&n);
    int **a;
    a=(int**)malloc(sizeof(int*)*n);
    for(int i=0; i<n; i++)
    {
        a[i]=(int*)malloc(sizeof(int)*2);
        scanf("%d %d",&a[i][0],&a[i][1]);
        //printf("%d %d",a[i][0],a[i][1]);
    }
    int m=0;//记录已经做了多少人
    int beg=a[0][0],end=a[n-1][0];
    for(int i=beg;; i++)
    {
        for(int j=m+1; j<n; j++)
        {
            if(a[j][0]<=i)time++;
            else break;
        }
        a[m][1]--;
        if(a[m][1]<=0&&a[m+1][0]<=i+1)m++;
        if(m+1==n)break;
    }
    printf("%.2f",time/n);
}
