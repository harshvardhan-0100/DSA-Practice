#include <bits/stdc++.h>
using namespace std; 

vector<int> nfe(vector<int> nums) {
    vector<int> ans(nums.size(), -1); 
    stack<int> st; 

    for (int i = nums.size() - 1; i >= 0; i--) {
        while (!st.empty() && st.top() <= nums[i]) {
            st.pop(); 
        }

        if (st.empty()) ans[i] == -1; 
        else ans[i] = st.top(); 

        st.push(nums[i]); 
    }

    return ans; 
}

int main() {

}