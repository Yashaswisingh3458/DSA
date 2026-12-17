class Solution {
public:
    bool isprime(int n){
        if(n==1){
            return false;
        }
        if(n==0){
            return true;
        }
        for(int i =2;i*i<=n;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
    }

    int longestGoodSubsequence(vector<int>& nums) {
        int s=0;
        int ys=0;
        for(int i =0;i<nums.size();i++){
            if(isprime(i-s)){
                ys+=1;
                s=i;
            }
        }
        return ys;
    }
};