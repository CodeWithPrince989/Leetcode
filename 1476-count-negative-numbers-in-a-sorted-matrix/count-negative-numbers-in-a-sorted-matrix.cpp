class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int count = 0;

        for (const auto& row : grid) {
            int n = row.size();
            int l = 0;
            int r = n - 1;
            int firstNeg = n;

            while (l <= r) {
                int mid = l + (r - l) / 2;

                if (row[mid] < 0) {
                    firstNeg = mid;
                    r = mid - 1; 
                } else {
                    l = mid + 1; 
                }
            }

            count += (n - firstNeg);
        }

        return count;
    }
};