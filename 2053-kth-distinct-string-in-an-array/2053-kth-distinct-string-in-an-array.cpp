class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>s;
        for(int i=0;i<arr.size();i++){
            s[arr[i]]+=1;
        }
        int ys=1;
        for(int i =0;i<arr.size();i++){
            if(s[arr[i]]==1 && ys == k){
                return arr[i];
            }
            else if(s[arr[i]]==1 && ys<k){
                ys+=1;
            }
        }
        return "";
    }
};