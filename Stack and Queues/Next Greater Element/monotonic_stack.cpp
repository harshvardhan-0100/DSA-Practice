#include <bits/stdc++.h>
using namespace std; 

vector<int> nfe(vector<int> nums) {
    vector<int> ans(nums.size(), -1); 
    stack<int> st; 

    for (int i = nums.size() - 1; i >= 0; i--) {
        while (!st.empty() && st.top() <= nums[i]) {
            st.pop(); 
        }

        if (!st.empty()) ans[i] = st.top(); 

        st.push(nums[i]); 
    }

    return ans; 
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> ans = nfe(nums);

    for (int x : ans) {
        cout << x << " ";
    }

    cout << "\n";
}