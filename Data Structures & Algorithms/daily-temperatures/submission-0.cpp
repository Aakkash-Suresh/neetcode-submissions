class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int size = temperatures.size();
        vector<int> res(size,0);
        for(int i=size-2;i>=0;i--) {
            int j = i+1;
            while (temperatures[j] <= temperatures[i]) {
                if (res[j]==0) {
                    j = i;
                    break;
                }
                j+=res[j];
            }
            res[i] = j-i;
        }
    return res;
    }
};
