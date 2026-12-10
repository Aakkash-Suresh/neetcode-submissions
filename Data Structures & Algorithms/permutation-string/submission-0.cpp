class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s2.size()<s1.size()) {
            return false;
        }
        sort(s1.begin(),s1.end());
        for(int i=0;i<s2.size()-s1.size()+1;i++) {
            string t1 = s2.substr(i,s1.size());
            sort(t1.begin(),t1.end());
            cout<<i<<" "<<i+2<<" "<<t1<<endl;
            if (s1==t1) {
                return true;
            }
        }
        return false;
    }
};
