class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int itr = digits.size() - 1;
        while (itr >=0) {
            digits[itr] += 1;
            if (digits[itr] < 10) {
                return digits;
            }
            digits[itr] = 0;
            itr--;
        }
        digits.insert(digits.begin(),1);
        return digits;
    }
};
