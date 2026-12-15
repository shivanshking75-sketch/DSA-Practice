#include <algorithm>
#include <string>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
public:
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        sort(words.begin(), words.end(), [](const string& a, const string& b) {
            return a.size() < b.size();
        });

        unordered_set<string> dict;
        vector<string> ans;

        for (const string& word : words) {
            if (word.empty()) continue;
            if (canForm(word, dict)) {
                ans.push_back(word);
            }
            dict.insert(word);
        }

        return ans;
    }

private:
    bool canForm(const string& word, const unordered_set<string>& dict) {
        if (dict.empty()) return false;
        int n = static_cast<int>(word.size());
        vector<bool> dp(n + 1, false);
        dp[0] = true;

        for (int i = 1; i <= n; ++i) {
            for (int j = 0; j < i; ++j) {
                if (!dp[j]) continue;
                if (dict.count(word.substr(j, i - j))) {
                    dp[i] = true;
                    break;
                }
            }
        }

        return dp[n];
    }
};