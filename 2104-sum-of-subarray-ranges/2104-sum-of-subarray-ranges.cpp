class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ys =0;
        for(int i =0;i<nums.size();i++){
            int y=nums[i];
            int s=nums[i];
            for(int t=i+1;t<nums.size();t++){
                y = min(y,nums[t]);
                s = max(s,nums[t]);
                ys= ys+(s-y);
            }
        }
        return ys;
    }
};