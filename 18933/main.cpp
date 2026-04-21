#include <iostream>
#include <stdio.h>
#include <string.h>

struct sta
{
    int *l;
    int n=0;
};

int main()
{
    char s[101];
    char *s1;
    int n;
    while(scanf("%s",s)!=EOF)
    {
        n=strlen(s);
        //printf("%d",n);
        sta u;
        s1=(char*)malloc(sizeof(char)*(n+1));
        s1[n]='\0';
        u.l=(int*)malloc(n*sizeof(int));
        for(int i=0; s[i]!='\0'; i++)
        {
            switch(s[i])
            {
            case '(':
                u.l[u.n++]=i;
                s1[i]=' ';
                break;
            case ')':
                if(u.n==0)s1[i]='?';
                else
                {
                    s1[i]=' ';
                    u.n--;
                }//把原本括号的地方变成空格
                break;
            default:
                s1[i]=' ';
            }
        }
        for(int i=0; i<u.n; i++)
        {
            int j=u.l[i];
            s1[j]='$';
        }
        printf("%s\n",s);
        printf("%s\n",s1);
        free(s1);
        free(u.l);
    }
}
