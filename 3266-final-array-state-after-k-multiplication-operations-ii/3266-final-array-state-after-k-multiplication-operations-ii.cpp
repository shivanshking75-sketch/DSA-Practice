#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

class Solution {
    long long modPow(long long base, long long exp, long long mod) {
        long long res = 1;
        base %= mod;
        while (exp > 0) {
            if (exp & 1) res = (res * base) % mod;
            base = (base * base) % mod;
            exp >>= 1;
        }
        return res;
    }

public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        if (multiplier == 1) return nums;

        const long long MOD = 1e9 + 7;
        int n = nums.size();
        long long maxVal = *max_element(nums.begin(), nums.end());

        // Min-heap storing {value, original_index}
        using Pair = pair<long long, int>;
        priority_queue<Pair, vector<Pair>, greater<Pair>> pq;

        for (int i = 0; i < n; ++i) {
            pq.push({nums[i], i});
        }

        // Phase 1: Simulate until the smallest element catches up to maxVal
        while (k > 0 && pq.top().first * multiplier <= maxVal) {
            auto [val, idx] = pq.top();
            pq.pop();
            pq.push({val * multiplier, idx});
            --k;
        }

        // Phase 2: Distribute remaining k operations evenly across all elements
        long long fullCycles = k / n;
        long long remainder = k % n;

        long long basePower = modPow(multiplier, fullCycles, MOD);
        long long extraPower = (basePower * multiplier) % MOD;

        vector<int> ans(n);
        while (!pq.empty()) {
            auto [val, idx] = pq.top();
            pq.pop();

            long long mult = (remainder > 0) ? extraPower : basePower;
            if (remainder > 0) --remainder;

            ans[idx] = ((val % MOD) * mult) % MOD;
        }

        return ans;
    }
};