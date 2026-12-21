class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>s;
        for(int i=0;i<nums.size();i++){
            s[nums[i]]+=1;
        }
        int ys=0;
        for(int i =0;i<nums.size();i++){
            if(s[nums[i]]>=2){
                ys+=s[nums[i]]-1;
                s[nums[i]]=0;
            }
        }
        return ys;
    }
};