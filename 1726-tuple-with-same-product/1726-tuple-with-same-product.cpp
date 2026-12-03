class Solution {
public:
    int tupleSameProduct(vector<int>& nums) {
    int n = nums.size();
    unordered_map<long long, int> prodCount;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            prodCount[1LL * nums[i] * nums[j]]++;
        }
    }

    int ans = 0;
    for (auto& [prod, c] : prodCount) {
        if (c > 1) {
            ans += 4 * c * (c - 1);
        }
    }
    return ans;
}
};