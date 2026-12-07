class Solution {
public:
      static bool diff(char a,char b){
        int d=abs(a-b);
        return d == 0 ;
      }

    string removeDuplicates(string s) {
      
        string st ;
        st.reserve(s.length());
        for(char ch:s)
        {
            if(!st.empty()&& diff(st.back(),ch))
            {
                st.pop_back();
            }
            else
            {
                st.push_back(ch);
            }
        }
            return st;
        }
};