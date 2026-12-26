class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>s;
        unordered_map<int,int>y;
        for(int i =0;i<bulbs.size();i++){
            y[bulbs[i]]+=1;
        }
        for(int i =0;i<100;i++){
            if(y[i+1]>0 && y[i+1]%2!=0){
                s.push_back(i+1);
            }
        }
        return s;
    }
};