class Solution {
public:
    bool checkString(string s) {
        int n = s.length();
        int cnt = 0;
        for(int i = 1;i<n;i++){
            if(s[i] == 'a' && s[i-1] == 'b'){
                return false;
            }
        }
        return true;
    }
};