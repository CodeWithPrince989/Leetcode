class Solution {
public:
    int preimageSizeFZF(int k) {
        long long low = 0;
        long long high = 5LL * k;

        while (low <= high) {
            long long mid = low + (high - low) / 2;
            long long zeroes = 0;
            long long power_of_five = 5;
            while (power_of_five <= mid) {
                zeroes += mid / power_of_five;
                power_of_five *= 5;
            }

            if (zeroes == k) {
                return 5;
            } else if (zeroes < k) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return 0;
    }
};