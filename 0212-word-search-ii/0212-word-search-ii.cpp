#include <vector>
#include <string>

using namespace std;

class Solution {
private:
    struct TrieNode {
        TrieNode* children[26] = {nullptr};
        string word = "";
    };

    int rows, cols;
    vector<string> result;
    const int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    void insertWord(TrieNode* root, const string& w) {
        TrieNode* curr = root;
        for (char c : w) {
            int idx = c - 'a';
            if (!curr->children[idx]) {
                curr->children[idx] = new TrieNode();
            }
            curr = curr->children[idx];
        }
        curr->word = w;
    }

    void dfs(vector<vector<char>>& board, int r, int c, TrieNode* node) {
        char ch = board[r][c];
        if (ch == '#' || !node->children[ch - 'a']) {
            return;
        }

        TrieNode* nextNode = node->children[ch - 'a'];

        if (!nextNode->word.empty()) {
            result.push_back(nextNode->word);
            nextNode->word.clear();
        }

        board[r][c] = '#';

        for (const auto& d : dirs) {
            int nr = r + d[0];
            int nc = c + d[1];
            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols) {
                dfs(board, nr, nc, nextNode);
            }
        }

        board[r][c] = ch;
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        rows = static_cast<int>(board.size());
        cols = static_cast<int>(board[0].size());
        result.clear();

        TrieNode* root = new TrieNode();
        for (const string& w : words) {
            insertWord(root, w);
        }

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                dfs(board, r, c, root);
            }
        }

        return result;
    }
};