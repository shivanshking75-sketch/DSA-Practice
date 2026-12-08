class Solution {
    typedef long long ll;
public:
    long long coloredCells(int n) {
        ll ans = 1 ;
        ll add = 4;
        for(int i = 2; i<=n ;i++){
            ans += add;
            add += 4;
        }

        return ans ;
    }
};