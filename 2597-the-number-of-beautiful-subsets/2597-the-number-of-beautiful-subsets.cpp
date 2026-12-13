
class Solution {
public:
    int ans = 0;
    unordered_map<int, int> freq;

    void solve(vector<int>& nums, int index, int k) {
        if (index == nums.size()) {
            ans++;
            return;
        }

        // Choice 1: Exclude current number
        solve(nums, index + 1, k);

        // Choice 2: Include current number
        int x = nums[index];

        if (freq[x - k] == 0 && freq[x + k] == 0) {
            freq[x]++;

            solve(nums, index + 1, k);

            freq[x]--;
        }
    }

    int beautifulSubsets(vector<int>& nums, int k) {
        solve(nums, 0, k);

        // Remove empty subset
        return ans - 1;
    }
};
