#include<bits/stdc++.h>
using namespace std;
bool isValid(string s) {
    stack<char> st;
    for(char c : s) {
        if(!st.empty()) {
            if((c == '1' && st.top() == '0') || (c == '0' && st.top() == '1')) {
                st.pop(); 
                continue; 
            }
        }
        st.push(c); 
    }
    return st.empty();
}
int main() {
    int t;
    cin >> t;
    while(t--) {
        string s;
        cin >> s;
        if(isValid(s)) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}