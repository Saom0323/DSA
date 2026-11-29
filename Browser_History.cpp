#include<bits/stdc++.h>
using namespace std;
int main() {
    list<string> dll;
    string addr;
    while(cin >> addr) {
        if(addr == "end") break;
        dll.push_back(addr);
    }
    int Q;
    cin >> Q;
    cin.ignore(); 
    auto curr = dll.begin(); 
    for(int i = 0; i < Q; i++) {
        string cmd;
        getline(cin, cmd);
        if(cmd.substr(0,5) == "visit") {
            string target = cmd.substr(6); 
            auto temp = dll.begin();
            bool found = false;
            while(temp != dll.end()) {
                if(*temp == target) {
                    curr = temp; 
                    found = true;
                    break;
                }
                ++temp;
            }
            if(found) cout << *curr << endl;
            else cout << "Not Available" << endl;
        }
        else if(cmd == "next") {
            auto temp = curr;
            ++temp;
            if(temp != dll.end()) {
                curr = temp;
                cout << *curr << endl;
            } else {
                cout << "Not Available" << endl;
            }
        }
        else if(cmd == "prev") {
            if(curr != dll.begin()) {
                --curr;
                cout << *curr << endl;
            } else {
                cout << "Not Available" << endl;
            }
        }
    }
}