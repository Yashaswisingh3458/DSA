class Solution {
public:
    bool isTrionic(vector<int>& nums) {
        int i =1;
        while(i<nums.size() && nums[i]>nums[i-1]){
            i+=1;
        }
        int temp = i;
        if(i<nums.size() && i>1){
            while(i<nums.size()-1 && nums[i]<nums[i-1]){
                i+=1;
            }
        }
        else{
            return false;
        }
        if(i<nums.size() && i>temp){
            while(i<nums.size() && nums[i]>nums[i-1]){
                i+=1;
            }
        }
        else{
            return false;
        }
        if(i<nums.size()){
            return false;
        }
        return true;
    }
};