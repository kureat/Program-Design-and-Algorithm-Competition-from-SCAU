#include <stdio.h>
#include <queue>
using namespace std;
typedef struct
{
    int r; // row
    int c; // column
    int s; // step
} LOC;
int sr,sc,dr,dc;
int dir[4][2]= {{1,0},{0,1},{-1,0},{0,-1}};
char d[100][100];
void solve()
{
    int m,n,i,nr,nc;
    queue<LOC> q;
    scanf("%d%d",&m,&n);
    for(i=0; i<m; i++) scanf("%s",d[i]);
    scanf("%d%d%d%d",&sr,&sc,&dr,&dc);
    LOC first= {sr,sc,0};
    q.push(first);
    while(!q.empty())
    {
        d[sr][sc]='-1';
        LOC current=q.front();
        q.pop();
        if(current.r==dr&&current.c==dc)
        {
            printf("%d\n",current.s);
            return;
        }
        for(int di=0;di<4;di++)
        {
            switch(di)
            {
            case 0:nr=current.r+1;nc=current.c;break;
            case 1:nr=current.r-1;nc=current.c;break;
            case 2:nc=current.c+1;nr=current.r;break;
            case 3:nc=current.c-1;nr=current.r;break;
            }
            if(d[nr][nc]=='0')
            {
                d[nr][nc]='-1';
                LOC now={nr,nc,current.s+1};
                q.push(now);
            }
        }
    }
    printf("die\n");

}
int main()
{
    int n;
    scanf("%d",&n);
    while(n--) solve();
}
