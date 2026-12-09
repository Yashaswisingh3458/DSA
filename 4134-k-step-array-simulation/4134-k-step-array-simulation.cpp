class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ys = nums;

        for (int y = 0; y < k; y++) {
            ys = nums;

            if (nums[0] <= nums[1]) {
                ys[0] = nums[0] - 1;
            }
            if (nums[n - 1] > nums[n - 2]) {
                ys[n - 1] = nums[n - 1] + 1;
            }

            for (int i = 1; i < n - 1; i++) {
                int t = nums[i];
                if (nums[i] > nums[i - 1]) {
                    t += 1;
                }
                if (nums[i] <= nums[i + 1]) {
                    t -= 1;
                }
                ys[i] = t;
            }

            nums = ys;
        }

        return nums;
    }
};