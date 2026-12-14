class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
        int p =0 ;
        int q =0 ;
        for(auto c : commands){
            if(c== "RIGHT"){
                q++;
            }
            else if(c== "LEFT"){
                q--;
            }
            else if(c == "DOWN"){
                p++;
            }
            else{
                p--;
            }
        }
        return (p*n)+q;
    }
};