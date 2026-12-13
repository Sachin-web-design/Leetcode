
class MapSum {
private:
    struct Node {
        Node* children[26];
        int sum;

        Node() {
            for (int i = 0; i < 26; i++)
                children[i] = nullptr;

            sum = 0;
        }
    };

    Node* root;
    unordered_map<string, int> mp;

public:
    MapSum() {
        root = new Node();
    }

    void insert(string key, int val) {
        int diff = val - mp[key];
        mp[key] = val;

        Node* curr = root;

        for (char ch : key) {
            int idx = ch - 'a';

            if (curr->children[idx] == nullptr) {
                curr->children[idx] = new Node();
            }

            curr = curr->children[idx];

            curr->sum += diff;
        }
    }

    int sum(string prefix) {
        Node* curr = root;

        for (char ch : prefix) {
            int idx = ch - 'a';

            if (curr->children[idx] == nullptr)
                return 0;

            curr = curr->children[idx];
        }

        return curr->sum;
    }
};
