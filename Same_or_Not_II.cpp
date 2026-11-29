#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    stack<int> st;
    queue<int> q;
    int x;
    for(int i = 0; i < n; i++) {
        cin >> x;
        st.push(x);
    }
    for(int i = 0; i < m; i++) {
        cin >> x;
        q.push(x);
    }
    if(n != m) {
        cout << "NO";
        return 0;
    }
    bool same = true;
    while(!st.empty()) {
        if(st.top() != q.front()) {
            same = false;
            break;
        }
        st.pop();
        q.pop();
    }
    if(same) cout << "YES";
    else cout << "NO";
    return 0;
}