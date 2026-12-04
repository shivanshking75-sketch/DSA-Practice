class Solution {
public:
    string modifyString(string s) {
        string ans = "";
        string alphabet = "abcdefghijklmnopqrstuvwxyz";
        int idx = 0;
        for(int i=0;i<s.length();i++){
            if(s[i] == '?'){
                while(true){
                    if(idx >=26) idx =0;
                    bool left = (i>0 && s[i-1] == alphabet[idx]);
                    bool right = (i<s.length()-1 && s[i+1]==alphabet[idx]);
                    if(!left && !right){
                        s[i] = alphabet[idx++];
                        break;
                    }
                    idx++;
                }
            }
        }
        return s;
    }
};