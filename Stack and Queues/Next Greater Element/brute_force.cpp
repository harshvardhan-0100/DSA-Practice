#include <bits/stdc++.h>
using namespace std;

vector<int> nge(vector<int> nums)
{
    int n = nums.size();

    vector<int> ans(n, -1);

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++) {
            if (nums[j] > nums[i]) {
                ans[i] = nums[j]; 
                break; 
            }
        }
    }

    return ans;
}

int main()
{
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    vector<int> ans = nge(nums);

    for (int x : ans) {
        cout << x << " ";
    }

    cout << "\n";
}
