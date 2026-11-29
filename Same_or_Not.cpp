#include<bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    if(n != m) {
        cout << "NO";
        return 0;
    }
    stack<int> st;
    queue<int> q;
    int value;
    for(int i = 0; i < n; i++) {
        cin >> value;
        st.push(value);
    }
    for(int i = 0; i < m; i++) {
        cin >> value;
        q.push(value);
    }
    while(!st.empty()) {
        if(st.top() != q.front()) {
            cout << "NO";
            return 0;
        }
        st.pop();
        q.pop(); 
    }
    cout << "YES";
    return 0;
}