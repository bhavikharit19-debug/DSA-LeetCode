class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ans = INT_MAX;

        // Case 1: Without reversal
        int k = find(nums.begin(), nums.end(), 0) - nums.begin();

        bool valid = true;

        for(int i = 0; i < n; i++) {
            if(nums[(k + i) % n] != i) {
                valid = false;
                break;
            }
        }

        if(valid) {
            ans = min(ans, min(k, n - k + 2));
        }

        // Case 2: With reversal
        reverse(nums.begin(), nums.end());

        k = find(nums.begin(), nums.end(), 0) - nums.begin();

        valid = true;

        for(int i = 0; i < n; i++) {
            if(nums[(k + i) % n] != i) {
                valid = false;
                break;
            }
        }

        if(valid) {
            ans = min(ans, 1 + min(k, n - k));
        }

        return ans == INT_MAX ? -1 : ans;
    }
};