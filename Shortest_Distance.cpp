#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N,E;
    cin >> N >> E;
    const long long INF = 1e18;
    vector<vector<long long>> dist(N+1, vector<long long>(N+1, INF));
    for(int i=1;i<=N;i++)
        dist[i][i] = 0;
    for(int i=0;i<E;i++)
    {
        int A,B;
        long long W;
        cin >> A >> B >> W;
        if(W < dist[A][B])
            dist[A][B] = W;
    }
    for(int k=1;k<=N;k++)
    {
        for(int i=1;i<=N;i++)
        {
            for(int j=1;j<=N;j++)
            {
                if(dist[i][k] + dist[k][j] < dist[i][j])
                {
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }
    int Q;
    cin >> Q;
    while(Q--)
    {
        int X,Y;
        cin >> X >> Y;
        if(dist[X][Y] == INF)
            cout << -1 << endl;
        else
            cout << dist[X][Y] << endl;
    }
}