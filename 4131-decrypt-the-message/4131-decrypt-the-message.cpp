class Solution {
public:
    string decryptMessage(string s) {
        string ys;
        for(int i =0;i<s.size();i++){
            string y="";
            while(i<s.size() && s[i]>='a' && s[i]<='z'){
                y+=s[i];
                i+=1;
            }
            if(i<s.size()){
                if(s[i]=='#'){
                    i+=1;
                }
                int n =0;
                string q="";
                while(i<s.size() && s[i]>='0' && s[i]<='9'){
                    q+=s[i];
                    i+=1;
                }
                n=stoi(q)%26;
                for(int t=0;t<y.size();t++){
                    ys += char('a' + (y[t]-'a' - n + 26)%26);
                }
            }
            if(i<s.size() && s[i]==' '){
                ys += ' ';
            }
        }
        return ys;
    }
};