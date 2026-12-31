class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>s;
        for(int i =0;i<word.size();i++){
            s[word[i]]+=1;
        }
        int ys=0;
        for(int i =0;i<chars.size();i++){
            ys += min(s[chars[i]],limits[i]);
        }
        return ys;
    }
};