class Solution {
public:
    int helper(int &n) {
        int result = 0;
        while (n>0) {
            int d = n%10;
            d = d * d;
            result += d;
            n = n/10;
        }
        return result;
    }
    bool isHappy(int n) {
        unordered_map<int,bool> mp;
        while (n!=1) {
            n = helper(n); 
            if (n==1) {
                return true;
            }
            if (mp[n]) {
                return false;
            }
            mp[n] = true;
        }
        return true;
    }
};
