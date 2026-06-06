#include <stdio.h>

int main(){

    int a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t,u,v,w,x,y;

    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
    scanf("%d %d %d %d %d", &f, &g, &h, &i, &j);
    scanf("%d %d %d %d %d", &k, &l, &m, &n, &o);
    scanf("%d %d %d %d %d", &p, &q, &r, &s, &t);
    scanf("%d %d %d %d %d", &u, &v, &w, &x, &y);

    if (h == 1 || l == 1 || n == 1 || r == 1)
    {
        printf("%d\n", 1);
    }
    else if (c == 1 || g == 1 || i == 1 || k == 1 || o == 1 || q == 1 || s == 1 || w == 1)
    {
        printf("%d\n", 2);
    }
    else if (b == 1 || d == 1 || f == 1 || j == 1 || p == 1 || t == 1 || v == 1 || x == 1)
    {
        printf("%d\n", 3);
    }
    else if (a == 1 || e == 1 || u == 1 || y == 1)
    {
        printf("%d\n", 4);
    }
    else if (m == 1)
    {
        printf("%d\n", 0);
    }

    return 0;
}