#include<bits/stdc++.h>
using namespace std;
struct Node {
    int data;
    Node* prev;
    Node* next;
    Node(int v) { data = v; prev = next = nullptr; }
};
struct DLL {
    Node* head = nullptr;
    Node* tail = nullptr;
    int len = 0; 
    void insert(int idx, int val) {
        if(idx < 0 || idx > len) { 
            cout << "Invalid\n"; 
            return; 
        }
        Node* n = new Node(val);
        if(idx == 0) {
            if(!head) head = tail = n;
            else { n->next = head; head->prev = n; head = n; }
        }
        else if(idx == len) { 
            tail->next = n; n->prev = tail; tail = n;
        }
        else {
            Node* t = head;
            for(int i = 0; i < idx; i++) t = t->next;
            n->prev = t->prev; n->next = t;
            t->prev->next = n; t->prev = n;
        }
        len++; 
        print(); 
    }
    void print() {
        cout << "L -> "; for(Node* t = head; t; t = t->next) cout << t->data << " ";
        cout << "\nR -> "; for(Node* t = tail; t; t = t->prev) cout << t->data << " ";
        cout << "\n";
    }
};
int main() {
    int Q; cin >> Q;
    DLL dll;
    while(Q--) {
        int X, V;
        cin >> X >> V;
        dll.insert(X, V);
    }
}