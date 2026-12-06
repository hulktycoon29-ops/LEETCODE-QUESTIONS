class Solution {
public:
    string toLowerCase(string s){
        for(int i=0;i<s.length();i++){
            if(isupper(s[i])){
                int num =int(s[i])-int('A');
                int fin =int('a') +num;
                s[i]=char(fin);
            }
        }
        return s;
    }
};