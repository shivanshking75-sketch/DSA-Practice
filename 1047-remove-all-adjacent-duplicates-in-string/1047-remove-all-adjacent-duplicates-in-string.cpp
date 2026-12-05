class Solution {
    static bool diff(char a , char b){
        int diff = abs(a-b);
        return diff ==0;
    }
public:
    string removeDuplicates(string s) {
        string st;
        st.reserve(s.size());
        for(char ch : s){
            if(!st.empty() && diff(st.back(),ch)){
                st.pop_back();
            }
            else{
                st.push_back(ch);
            }
        }
        return st;

    }
};