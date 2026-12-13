
class Solution {
public:

    struct Node {
        Node* links[2] = {nullptr, nullptr};
    };

    Node* root = new Node();

    void insert(int num) {
        Node* node = root;

        for (int i = 31; i >= 0; i--) {

            int bit = (num >> i) & 1;

            if (node->links[bit] == nullptr) {
                node->links[bit] = new Node();
            }

            node = node->links[bit];
        }
    }

    int findMaxXOR(int num) {
        Node* node = root;
        int maxi = 0;

        for (int i = 31; i >= 0; i--) {

            int bit = (num >> i) & 1;
            int opposite = 1 - bit;

            if (node->links[opposite] != nullptr) {
                maxi |= (1 << i);
                node = node->links[opposite];
            }
            else {
                node = node->links[bit];
            }
        }

        return maxi;
    }

    int findMaximumXOR(vector<int>& nums) {

        for (int num : nums) {
            insert(num);
        }

        int ans = 0;

        for (int num : nums) {
            ans = max(ans, findMaxXOR(num));
        }

        return ans;
    }
};
