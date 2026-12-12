class Solution {
private:
    int target = 0;
    int dp[10][2][82][81];
    int solve(string& num, int idx, bool tight, int digSum, int digProdMOD){
        if (idx == num.size()){
            return digSum == target && digProdMOD == 0;
        }
        if (dp[idx][tight][digSum][digProdMOD] != -1){
            return dp[idx][tight][digSum][digProdMOD];
        }

        int ub = tight ? num[idx] - '0' : 9;
        int ans = 0;

        for (int dig = 0; dig <= ub; dig++){
            if (digSum + dig > target){
                break;
            }             
            ans += solve(num, idx + 1, tight && dig == ub, digSum + dig, (digSum ? digProdMOD : 1) * dig % target);
        }

        return dp[idx][tight][digSum][digProdMOD] = ans;
    }

    int countUpto(int n){        
        string num = to_string(n);
        int ans = 0, maxDigSum = 9 * num.size();
        
        for (target = 1; target <= maxDigSum; target++){
            memset(dp, -1, sizeof(dp));
            ans += solve(num, 0, true, 0, 0);
        }

        return ans;
    }
public:
    int beautifulNumbers(int l, int r) {
        return countUpto(r) - countUpto(l - 1);
    }
};