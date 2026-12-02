class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int,int>s;
        for(int i =0;i<nums.size();i++){
            s[nums[i]]+=1;
        }
        for(int i =0;i<nums.size();i++){
            int temp = nums[i];
            int y = 0;
            while(temp!=0){
                y=y*10 + temp%10;
                temp = temp/10;
            }
            if(s[y]==0){
                return nums[i];
            }
        }
        return -1;
    }
};