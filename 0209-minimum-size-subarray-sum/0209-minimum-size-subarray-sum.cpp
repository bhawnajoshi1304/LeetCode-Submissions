class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int ans = INT_MAX;
        int i = 0, j = 1, sum = 0;
        for (int i = 0; i < j; i += 1) {
            for (int j = i; j < nums.size(); j += 1) {
                sum += nums[j];

                while (sum >= target && i <= j) {
                    ans = min(j - i+1, ans);
                    sum -= nums[i];
                    i += 1;
                }
            }
        }
        if (ans == INT_MAX)
            return 0;
        return ans;
    }
};
