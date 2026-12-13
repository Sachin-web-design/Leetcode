
class WordDictionary {
public:

    struct Node {
        Node* links[26];
        bool flag = false;

        Node() {
            for (int i = 0; i < 26; i++) {
                links[i] = nullptr;
            }
        }
    };

    Node* root;

    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {
        Node* node = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (node->links[index] == nullptr) {
                node->links[index] = new Node();
            }

            node = node->links[index];
        }

        node->flag = true;
    }

    bool search(string word) {
        return dfs(word, 0, root);
    }

    bool dfs(string& word, int pos, Node* node) {

        if (pos == word.size()) {
            return node->flag;
        }

        char ch = word[pos];

        if (ch == '.') {

            for (int i = 0; i < 26; i++) {

                if (node->links[i] != nullptr &&
                    dfs(word, pos + 1, node->links[i])) {
                    return true;
                }
            }

            return false;
        }

        int index = ch - 'a';

        if (node->links[index] == nullptr) {
            return false;
        }

        return dfs(word, pos + 1, node->links[index]);
    }
};
