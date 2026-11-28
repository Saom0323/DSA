#include <bits/stdc++.h>
using namespace std;
int par[100001];
int rankk[100001];
int leader(int x)
{
    while(par[x] != x)
    {
        par[x] = par[par[x]]; 
        x = par[x];
    }
    return x;
}
int main()
{
    int n,e;
    cin >> n >> e;
    for(int i=1; i<=n; i++)
    {
        par[i] = i;
        rankk[i] = 1;
    }
    int cnt = 0;
    for(int i=0; i<e; i++)
    {
        int a,b;
        cin >> a >> b;
        int la = leader(a);
        int lb = leader(b);
        if(la == lb)
        {
            cnt = cnt + 1;
        }
        else
        {
            if(rankk[la] < rankk[lb])
            {
                par[la] = lb;
            }
            else if(rankk[lb] < rankk[la])
            {
                par[lb] = la;
            }
            else
            {
                par[lb] = la;
                rankk[la] = rankk[la] + 1;
            }
        }
    }
    cout << cnt;
}