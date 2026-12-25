class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> pos;
        vector<int> neg;
        for(int i = 0; i < n; i++) {
            if(nums[i] >= 0) {
                pos.push_back(nums[i]);
            }
            else neg.push_back(nums[i]);
        }

        if(neg.size() == 0) {
            for(int i = 0; i < pos.size(); i++) {
                pos[i] = pos[i] * pos[i];
            }
            return pos;
        }

        else if(pos.size() == 0) {
            for(int i = 0; i < neg.size(); i++) {
                neg[i] = neg[i] * neg[i];
            }
            reverse(neg.begin(), neg.end());
            return neg;
        }

        for(int i = 0; i < pos.size(); i++) {
            pos[i] = pos[i] * pos[i];
        }

        for(int i = 0; i < neg.size(); i++) {
            neg[i] = neg[i] * neg[i];
        }
        reverse(neg.begin(), neg.end());

        int left = 0;
        int right = 0;
        vector<int> res;
        while(left < pos.size() && right < neg.size()) {
            if(pos[left] <= neg[right]) {
                res.push_back(pos[left]);
                left++;
            }
            else {
                res.push_back(neg[right]);
                right++;
            }
        }

        while(left < pos.size()) {
            res.push_back(pos[left]);
            left++;
        }

        while(right < neg.size()) {
            res.push_back(neg[right]);
            right++;
        }

        return res;
    }
};