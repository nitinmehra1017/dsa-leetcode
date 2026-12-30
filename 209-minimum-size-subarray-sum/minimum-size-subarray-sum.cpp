class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int low = 0;
        int high = 0;
        int minLen = INT_MAX;
        int sum = 0;
        while (high < n) {
            sum = sum + nums[high];
            while (sum >= target) {
                int len = high - low + 1;
                minLen = min(minLen, len);
                sum = sum - nums[low];
                low++;
            }

            high++;
        }
        if (minLen == INT_MAX)
            return 0;
        return minLen;
    }
};