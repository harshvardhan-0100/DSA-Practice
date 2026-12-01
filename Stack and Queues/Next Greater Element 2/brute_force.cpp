#include <bits/stdc++.h>
using namespace std;

vector<int> nge2(vector<int> nums)
{
    int n = nums.size();
    vector<int> ans(n, -1);

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (nums[j] > nums[i])
            {
                ans[i] = nums[j];
                break;
            }
        }
        // this for loop should be accessed only when
        // the first one doesn't return any value.
        if (ans[i] == -1)
        {
            for (int j = 0; j < i; j++)
            {
                if (nums[j] > nums[i])
                {
                    ans[i] = nums[j];
                    break;
                }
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