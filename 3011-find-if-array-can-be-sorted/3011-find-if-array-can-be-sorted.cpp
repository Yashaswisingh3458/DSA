class Solution {
public:
    bool canSortArray(vector<int>& nums) {
        unordered_map<int,int>s;
        int n =nums.size();
        for(int i =0;i<n;i++){
            int t = nums[i];
            int y =0;
            while(t!=0){
                if(t%2!=0){
                    y+=1;
                }
                t=t/2;
            }
            s[nums[i]]=y;
        }
        for(int i =0;i<n;i++){
            for(int y=0;y<n-i;y++){
                if(y<n-1){
                    if(nums[y+1]<nums[y]){
                        if(s[nums[y]]==s[nums[y+1]]){
                            swap(nums[y],nums[y+1]);
                        }
                        else{
                            return false;
                        }
                    }
                }
            }
        }
        return true;
    }
};