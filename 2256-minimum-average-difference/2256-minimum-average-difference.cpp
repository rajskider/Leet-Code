class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long left = 0, mini = LLONG_MAX;
        int ans = 0, n = nums.size();
        for (int i = 0; i < n; i++) {
            left += nums[i];
            long long right = total - left;
            long long leftAvg = left / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : right / (n - i - 1);
            long long diff = (leftAvg > rightAvg) ? leftAvg - rightAvg : rightAvg - leftAvg;
            if (diff < mini) {
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};
