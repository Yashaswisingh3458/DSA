class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        if(nums.size()<=1){
            return nums.size();
        }
        int ys=0;
        for(int i =1;i<nums.size()-1;i++){
            int s = nums[i+1]+nums[i-1];
            if(s%2==0 && nums[i]>=s/2){
                ys+=1;
            }
            else if(s%2==1 && nums[i]>s/2){
                ys+=1;
            }
        }
        if(nums[0]>=nums[1]){
            ys+=1;
        }
        if(nums[nums.size()-1] >= nums[nums.size()-2]){
            ys+=1;
        }
        return ys;
    }
};