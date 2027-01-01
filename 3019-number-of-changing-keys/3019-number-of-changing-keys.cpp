class Solution {
public:
    int countKeyChanges(string s) {
        int cnt=0;
        for(int i=0;i<s.length()-1;i++){
            char p =tolower(s[i]);
            char q =tolower(s[i+1]);
            if(p!=q) cnt++;
        }
        return cnt;
    }
};