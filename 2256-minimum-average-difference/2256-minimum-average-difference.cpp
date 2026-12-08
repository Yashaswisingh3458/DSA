class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long s = 0;
        int n = nums.size();
        for (int x : nums) {
            s += x;
        }

        long long y = 0;
        long long ys = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n - 1; i++) {
            y += nums[i];
            long long t = llabs(y / (i + 1) - (s - y) / (n - i - 1));
            if (t < ys) {
                ys = t;
                ans = i;
            }
        }

        if (s / n < ys) {
            return n - 1;
        }
        return ans;
    }
};