class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st;
        for(int i = 0; i < n; i++) {
            st.insert(nums[i]);
        }
        for(int i = 0; i < n; i++) {
            int x = nums[i];
            int revNm = 0;
            while(x != 0) {
                int ld = x % 10;
                revNm = (revNm * 10) + ld;
                x /= 10;
            }
            if(st.find(revNm) != st.end()) continue;
            else return nums[i];
        }

        return -1;
    }
};