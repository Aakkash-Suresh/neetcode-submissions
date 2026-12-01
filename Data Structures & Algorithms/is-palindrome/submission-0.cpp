class Solution {
public:
    bool isPalindrome(string s) {
        int i=0,j=s.size()-1;
        while (i<=j) {
            if (!isalnum(s[i])) {
                cout<<i<<" "<<s[i];
                i++;
                continue;
            } else if (!isalnum(s[j])) {
                cout<<j<<" "<<s[j];
                j--;
                continue;
            }
            if( tolower(s[i])!=tolower(s[j])) {
                return false;
            }
            cout<<i<<" "<<j<<endl;
            i++;
            j--;
        }
        return true;
    }
};
