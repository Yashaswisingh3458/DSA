class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int,int>ys;
        long long ans =0;
        for(int i =0;i<nums.size();i++){
            int y=nums[i];
            int s=0;
            while(y!=0){
                s=s+y%10;
                y=y/10;
            }
            ys[nums[i]]=s;
        }
        int i =0;
        int t =d;
        unordered_map<int,int>q;
        while(t<nums.size()){
            q[ys[nums[i]]]+=1;
            if(q[ys[nums[t]]]>0){
                ans+=q[ys[nums[t]]];
            }
            i+=1;
            t+=1;
        }
        return ans;
    }
};