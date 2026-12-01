#include <bits/stdc++.h>
using namespace std;

vector<int> nge2(vector<int> nums)
{
    int n = nums.size();
    vector<int> ans(n, -1);

    for (int i = 0; i < n; i++) {
        for (int j = 1; j < n; j++) {
            int idx = (i + j) % n; 
            if (nums[i] < nums[idx]) {
                ans[i] = nums[idx]; 
                break; 
            }
        }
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

    for (int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }

    cout << "\n";

    return 0;
}