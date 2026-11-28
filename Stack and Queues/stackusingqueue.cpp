#include <bits/stdc++.h>
using namespace std; 

class myStack {

    queue<int> q; 

public: 
    void push(int x) {
        int s = q.size(); 

        q.push(x); 

        for (int i = 0; i < s; i++) {
            q.push(q.front()); 

            q.pop(); 
        }
    }

    void pop() {
        if (!q.empty()) {
            q.pop(); 
        }
    }

    int top() {
        if (q.empty()) return -1; 

        return q.front(); 
    }

    int size() {
        return q.size(); 
    }
}; 

int main() {

    myStack st;

    int t;
    cin >> t;

    while (t--) {

        int op;
        cin >> op;

        if (op == 1) {
            int x;
            cin >> x;
            st.push(x);
        }

        else if (op == 2) {
            st.pop();
        }

        else if (op == 3) {
            cout << st.top() << '\n';
        }

        else if (op == 4) {
            cout << st.size() << '\n';
        }
    }
}