#include <bits/stdc++.h>
using namespace std;
int main()
{
    int T;
    cin >> T;
    while(T--)
    {
        int N;
        cin >> N;
        vector<long long> H(N);
        for(int i=0; i<N; i++)
            cin >> H[i];
        vector<int> rightmaxindex(N);
        int maxidx = N-1;
        rightmaxindex[N-1] = N-1;

        for(int i=N-2; i>=0; i--)
        {
            if(H[i] >= H[maxidx])
                maxidx = i;
            rightmaxindex[i] = maxidx;
        }

        long long maxheight = -1;
        int leftans=0, rightans=1;

        for(int i=0; i<N-1; i++)
        {
            int j = rightmaxindex[i+1];
            long long h = H[i];
            if(H[j] < H[i])
                h = H[j];
            if(h > maxheight)
            {
                maxheight = h;
                leftans = i;
                rightans = j;
            }
        }
        cout << leftans << " " << rightans << endl;
    }
}