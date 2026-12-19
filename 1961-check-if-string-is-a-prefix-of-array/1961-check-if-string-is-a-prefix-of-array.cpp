class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string y ="";
        for(int i =0;i<words.size();i++){
            if(y.size()<s.size()){
                y+=words[i];
            }
        }
        if(y.size()!=s.size()){
            return false;
        }
        for(int i =0;i<s.size();i++){
            if(y[i]!=s[i]){
                return false;
            }
        }
        return true;
    }
};