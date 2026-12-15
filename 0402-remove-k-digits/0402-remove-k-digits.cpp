class Solution {
public:
    string removeKdigits(string num, int k) {
        string st;
        
        for (char digit : num) {
            while (!st.empty() && k > 0 && st.back() > digit) {
                st.pop_back();
                k--;
            }
            

            if (!st.empty() || digit != '0') {
                st.push_back(digit);
            }
        }
        
        while (!st.empty() && k > 0) {
            st.pop_back();
            k--;
        }
        
        return st.empty() ? "0" : st;
    }
};