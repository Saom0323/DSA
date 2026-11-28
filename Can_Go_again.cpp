#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N,E;
    cin >> N >> E;
    vector<tuple<int,int,long long>> edge;
    for(int i=0;i<E;i++)
    {
        int A,B;
        long long W;
        cin >> A >> B >> W;
        edge.push_back({A,B,W});
    }
    int S;
    cin >> S;
    const long long INF = 1e18;
    vector<long long> dist(N+1,INF);
    dist[S] = 0;
    for(int i=1;i<=N-1;i++)
    {
        for(auto x : edge)
        {
            int A,B;
            long long W;
            tie(A,B,W) = x;
            if(dist[A] < INF && dist[A] + W < dist[B])
            {
                dist[B] = dist[A] + W;
            }
        }
    }
    bool cycle = false;
    for(auto x : edge)
    {
        int A,B;
        long long W;
        tie(A,B,W) = x;
        if(dist[A] < INF && dist[A] + W < dist[B])
        {
            cycle = true;
        }
    }
    if(cycle)
    {
        cout << "Negative Cycle Detected";
        return 0;
    }
    int T;
    cin >> T;
    while(T--)
    {
        int D;
        cin >> D;
        if(dist[D] == INF)
            cout << "Not Possible" << endl;
        else
            cout << dist[D] << endl;
    }
}