#include <vector>
#include <set>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        vector<pair<long long, long long>> events;
        events.reserve(buildings.size() * 2);

        for (const auto& b : buildings) {
            long long left = b[0];
            long long right = b[1];
            long long height = b[2];
            events.emplace_back(left, -height);
            events.emplace_back(right, height);
        }

        sort(events.begin(), events.end(), [](const auto& a, const auto& b) {
            if (a.first != b.first) {
                return a.first < b.first;
            }
            return a.second < b.second;
        });

        multiset<long long> activeHeights = {0};
        long long prevMaxHeight = 0;
        vector<vector<int>> skyline;

        for (const auto& [x, h] : events) {
            if (h < 0) {
                activeHeights.insert(-h);
            } else {
                auto it = activeHeights.find(h);
                if (it != activeHeights.end()) {
                    activeHeights.erase(it);
                }
            }

            long long currMaxHeight = *activeHeights.rbegin();
            if (currMaxHeight != prevMaxHeight) {
                skyline.push_back({static_cast<int>(x), static_cast<int>(currMaxHeight)});
                prevMaxHeight = currMaxHeight;
            }
        }

        return skyline;
    }
};