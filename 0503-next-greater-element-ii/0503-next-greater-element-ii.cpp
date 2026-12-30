class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int maxindex = max_element(nums.begin(), nums.end()) - nums.begin();

        stack<int> st;
        int n = nums.size();
        vector<int> ans(n, -1);

        st.push(maxindex);

        for (int i = maxindex - 1; true; i--) {
            if (i < 0)
                i = n - 1;

            if (i == maxindex)
                break;

            while (!st.empty() && nums[i] >= nums[st.top()]) {
                st.pop();
            }

            if (!st.empty()) {
                ans[i] = nums[st.top()];
            }

            st.push(i);
        }

        return ans;
    }
};