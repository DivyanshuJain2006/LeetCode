class Solution {
public:
    string replaceDigits(string s) {
        int ch ;
        for(int i=0;i<s.size();i++){
            if(i%2==0)  ch = s[i];
            else s[i] = char(ch + s[i]-'0');
        }
        return s;
    }
};