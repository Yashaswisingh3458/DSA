class Solution {
public:
    int secondHighest(string s) {
        set<int> ys;

        for(int i=0; i<s.size(); i++){
            if(s[i]>='0' && s[i]<='9'){
                ys.insert(s[i]-'0');
            }
        }

        if(ys.size()<2){
            return -1;
        }

        auto it = ys.rbegin();
        it++;
        return *it;
    }
};