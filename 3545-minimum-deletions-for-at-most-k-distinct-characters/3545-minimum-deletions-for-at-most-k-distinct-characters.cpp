class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>y;
        for(int i=0;i<s.size();i++){
            y[s[i]]+=1;
        }
        int ys=0;
        for(int i =0;i<s.size();i++){
            if(y[s[i]]>=1){
                ys+=1;
                y[s[i]]=0;
            }
        }
        if(ys<=k){
            return 0;
        }
        for(int i=0;i<s.size();i++){
            y[s[i]]+=1;
        }
        vector<pair<char,int>>q;
        for(int i =0;i<s.size();i++){
            if(y[s[i]]>0){
                q.push_back({s[i],y[s[i]]});
                y[s[i]]=0;
            }
        }
        sort(q.begin(), q.end(), [](const pair<char, int>& a, const pair<char, int>& b) {
            return a.second < b.second;
        });
        int ans=0;
        for(int i=0;i<ys-k;i++){
            ans+=q[i].second;
        }
        return ans;
    }
};