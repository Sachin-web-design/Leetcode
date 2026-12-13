
class Solution {
public:
    struct Node {
        Node* links[26] = {};
    };

    Node* root = new Node();

    void insert(string& word) {
        Node* node = root;

        for (char ch : word) {
            int idx = ch - 'a';

            if (node->links[idx] == nullptr) {
                node->links[idx] = new Node();
            }

            node = node->links[idx];
        }
    }

    int minValidStrings(vector<string>& words, string target) {

        for (string& word : words) {
            insert(word);
        }

        int n = target.size();

        vector<int> dp(n + 1, 1e9);
        dp[0] = 0;

        for (int i = 0; i < n; i++) {

            if (dp[i] == 1e9) continue;

            Node* node = root;

            for (int j = i; j < n; j++) {

                int idx = target[j] - 'a';

                if (node->links[idx] == nullptr) {
                    break;
                }

                node = node->links[idx];

                dp[j + 1] = min(dp[j + 1], dp[i] + 1);
            }
        }

        return dp[n] == 1e9 ? -1 : dp[n];
    }
};
