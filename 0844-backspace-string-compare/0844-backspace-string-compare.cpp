class Solution {
public:
    bool backspaceCompare(string s, string t) {
        string st;
        st.reserve(s.length());
        for(char ch : s){
            if(ch == '#'){
                if(!st.empty()){
                    st.pop_back();
                }
            }
            else{
                st.push_back(ch);
            }
        }
        string at ;
        at.reserve(t.length());
        for(char ah : t){
            if(ah == '#'){
                if(!at.empty()){
                    at.pop_back();
                }
            }
            else{
                at.push_back(ah);
            }
        }
        if( at == st ){
            return true ;
        }
        else{
            return false;
        }
        
    }
};