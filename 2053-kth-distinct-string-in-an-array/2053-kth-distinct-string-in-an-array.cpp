class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int>count;
        for(const string&v : arr){
            ++count[v];
        }
        for(const string&v : arr){
            if(count[v] ==1){
                k--;
                if(k==0){
                    return v;
                }
            }
        }
        return "";
    }
};