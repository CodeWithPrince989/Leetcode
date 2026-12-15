class Solution {
public:
    vector<bool> prefixesDivBy5(vector<int>& nums) {
        int n = nums.size();
        bool ans[100005];
        int rem = 0;

        for (int i = 0; i < n; i++) {
            rem = (rem * 2 + nums[i]) % 5;
            if (rem == 0) {
                ans[i] = true;
            } else {
                ans[i] = false;
            }
        }

        vector<bool> out;
        for (int i = 0; i < n; i++) {
            out.push_back(ans[i]);
        }
        return out;
    }
};