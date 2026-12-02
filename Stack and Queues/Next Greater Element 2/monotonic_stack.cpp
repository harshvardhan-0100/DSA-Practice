#include <bits/stdc++.h>
using namespace std; 

vector<int> nge2(vector<int> nums) {
    int n = nums.size(); 

    vector<int> ans(n, -1); 
    stack<int> st; 

    for (int i = (2 * n) - 1; i >= 0; i--) {
        while (!st.empty() && st.top() <= nums[i % n]) {
            st.pop(); 
        }

        if (i < n) {
            if (!st.empty()) ans[i] = st.top(); 
        }

        st.push(nums[i % n]); 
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

    vector<int> ans = nge2(nums);

    cout << "Next Greater Elements: ";

    for (int x : ans) {
        cout << x << " ";
    }

    cout << "\n";

    return 0;
}