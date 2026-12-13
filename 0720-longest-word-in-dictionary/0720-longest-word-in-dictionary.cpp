
class Solution {
private:
    struct Node {
        Node* children[26];
        bool isEnd;

        Node() {
            for (int i = 0; i < 26; i++) {
                children[i] = nullptr;
            }
            isEnd = false;
        }
    };

    Node* root;

    void insert(string word) {
        Node* curr = root;

        for (char ch : word) {
            int idx = ch - 'a';

            if (curr->children[idx] == nullptr) {
                curr->children[idx] = new Node();
            }

            curr = curr->children[idx];
        }

        curr->isEnd = true;
    }

    bool canBuild(string word) {
        Node* curr = root;

        for (char ch : word) {
            int idx = ch - 'a';

            curr = curr->children[idx];

            if (curr == nullptr || !curr->isEnd) {
                return false;
            }
        }

        return true;
    }

public:
    string longestWord(vector<string>& words) {
        root = new Node();

        for (string word : words) {
            insert(word);
        }

        string ans = "";

        for (string word : words) {
            if (canBuild(word)) {
                if (word.length() > ans.length()) {
                    ans = word;
                }
                else if (word.length() == ans.length() &&
                         word < ans) {
                    ans = word;
                }
            }
        }

        return ans;
    }
};
