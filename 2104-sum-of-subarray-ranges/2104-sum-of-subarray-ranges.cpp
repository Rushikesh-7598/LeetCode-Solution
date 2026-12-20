
class Solution {
public:

    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long maxSum = 0, minSum = 0;

        // Maximum contribution
        stack<int> st;

        for(int i = 0; i <= n; i++) {
            while(!st.empty() &&
                  (i == n || nums[st.top()] < nums[i])) {

                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long count =
                    (long long)(mid - left) * (right - mid);

                maxSum += nums[mid] * count;
            }
            st.push(i);
        }

        // Minimum contribution
        while(!st.empty()) st.pop();

        for(int i = 0; i <= n; i++) {
            while(!st.empty() &&
                  (i == n || nums[st.top()] > nums[i])) {

                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long count =
                    (long long)(mid - left) * (right - mid);

                minSum += nums[mid] * count;
            }
            st.push(i);
        }

        return maxSum - minSum;
    }
};