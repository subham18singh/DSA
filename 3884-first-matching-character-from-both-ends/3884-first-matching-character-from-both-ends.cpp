class Solution {
public:
    int firstMatchingIndex(string s) {
        int st = 0;
        int en = s.length() - 1;
        while(st <= en){
            if(s[st] == s[en]){
                return st;
            }
            st++;
            en--;
        }
        return -1;
    }
};