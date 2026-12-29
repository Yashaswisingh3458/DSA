class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        int i =0;
        long long ys=n;
        while(i<n){
            long long y=1;
            while(i+1<n){
                if(nums[i] == nums[i+1]){
                    y+=1;
                }
                else{
                    break;
                }
                i+=1;
            }
            long long s=(y*(y-1))/2;
            if(s>0){
                ys+=s;
            }
            i+=1;
        }
        return ys;
    }
};