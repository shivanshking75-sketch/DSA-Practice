static const int _ = [](){ios_base::sync_with_stdio(false);cin.tie(NULL);return 0;}();

class Solution {
    int getLis(vector<vector<int>>& pts) {
        if (pts.empty()) return 0;
        
        
        sort(pts.begin(), pts.end(), [](const vector<int>& a, const vector<int>& b) {
            if (a[0] != b[0]) return a[0] < b[0];
            return a[1] > b[1];
        });
        
        vector<int> tails;
        for (const auto& p : pts) {
            int y = p[1];
            auto it = lower_bound(tails.begin(), tails.end(), y);
            if (it == tails.end()) {
                tails.push_back(y);
            } else {
                *it = y;
            }
        }
        return tails.size();
    }

public:
    int maxPathLength(vector<vector<int>>& coordinates, int k) {
        int kx = coordinates[k][0], ky = coordinates[k][1];
        vector<vector<int>> left, right;
        
        for (const auto& p : coordinates) {
            if (p[0] < kx && p[1] < ky) {
                left.push_back(p);
            } else if (p[0] > kx && p[1] > ky) {
                right.push_back(p);
            }
        }
        
        return 1 + getLis(left) + getLis(right);
    }
};