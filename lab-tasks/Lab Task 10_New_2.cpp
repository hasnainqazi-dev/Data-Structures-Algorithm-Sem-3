// Hasnain Qazi (82739)
// Problem 2: Sliding Window Maximum

#include <iostream>
#include <deque>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq; // stores indices
        vector<int> result;

        for (int i = 0; i < (int)nums.size(); i++) {
            while (!dq.empty() && nums[dq.back()] < nums[i])
                dq.pop_back();
            dq.push_back(i);

            if (dq.front() <= i - k)
                dq.pop_front();

            if (i >= k - 1)
                result.push_back(nums[dq.front()]);
        }

        return result;
    }
};

int main() {
    vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;

    Solution sol;
    vector<int> result = sol.maxSlidingWindow(nums, k);

    cout << "Sliding window maximums: ";
    for (int v : result) cout << v << " ";
    cout << endl; // Expected: 3 3 5 5 6 7

    return 0;
}
