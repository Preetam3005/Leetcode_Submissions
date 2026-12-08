class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n);
        prefix[0] = nums[0];
        vector<long long> suffix(n);
        suffix[n - 1] = nums[n - 1];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }
        for (int i = n - 2; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + nums[i];
        }
        long long minDiff = LLONG_MAX;
        int ans = -1;
        for (int i = 0; i < n; i++) {
            int prefixAvg = prefix[i] / (i + 1);
            int suffixAvg = (i == n - 1) ? 0 : suffix[i + 1] / (n - i - 1);
            int diff = abs(prefixAvg - suffixAvg);

            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};