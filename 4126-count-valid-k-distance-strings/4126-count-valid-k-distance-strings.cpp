class Solution {
public:
    int countValidStrings(int n, int k) {
        long long ys = 1;
        long long mod = pow(10,9)+7;
        for(int i =0;i<n;i++){
            if(i>=k){
                ys = ((ys%mod)*25)%mod;
            }
            else{
                ys = ((ys%mod)*26)%mod;
            }
        }
        return (int)ys;
    }
};