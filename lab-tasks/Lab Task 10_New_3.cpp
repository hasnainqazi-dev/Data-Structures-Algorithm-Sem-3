// Hasnain Qazi (82739)
// Bonus Problem: Largest Rectangle in Histogram

#include <iostream>
#include <stack>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        heights.push_back(0);
        stack<int> st;
        st.push(-1);
        int maxArea = 0;

        for (int i = 0; i < (int)heights.size(); i++) {
            while (st.top() != -1 && heights[st.top()] >= heights[i]) {
                int height = heights[st.top()];
                st.pop();
                int width = i - st.top() - 1;
                maxArea = max(maxArea, height * width);
            }
            st.push(i);
        }

        heights.pop_back();
        return maxArea;
    }
};

int main() {
    vector<int> heights = {2, 1, 5, 6, 2, 3};

    Solution sol;
    int area = sol.largestRectangleArea(heights);

    cout << "Largest rectangle area: " << area << endl; // Expected: 10

    return 0;
}
