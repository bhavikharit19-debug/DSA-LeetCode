class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int j = 1;
        int res = 1;
        while(j < n) {
            if(nums[j] == nums[j-1]) {
                j++;
                continue;
            }
            nums[i+1] = nums[j];
            res++;
            i++;
            j++;
        }

        return res;
    }
};