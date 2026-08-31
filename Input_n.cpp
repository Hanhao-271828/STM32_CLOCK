#include<stdio.h>
void move(int n,char start,char temp,char end);
int main()
{
    int n;
    char a='A',b='B',c='C';
    scanf("%d",&n);
    move(n,a,b,c);
    return 0;
}
void move(int n,char start,char temp,char end)
{
    if(n==1)
        printf("%c->%c\n",start,end);
    else 
    {
        move(n-1,start,end,temp);
        printf("%c->%c\n",start,end);
        move(n-1,temp,start,end);
       }
    
}
