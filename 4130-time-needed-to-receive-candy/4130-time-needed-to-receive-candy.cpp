class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        numChildren+=1;
        int t=0;
        while(numChildren>0 || numAdults>0){
            if(numAdults > 4){
                numAdults-=4;
            }
            else if(numAdults<=4){
                numChildren = numChildren - (4-numAdults);
                numAdults =0;
            }
            if(numChildren>8){
                numChildren-=8;
            }
            else if(numChildren<=8){
                return t;
                numAdults= numAdults - (8-numChildren);
            }
            t+=5;
        }
        return t;
    }
};