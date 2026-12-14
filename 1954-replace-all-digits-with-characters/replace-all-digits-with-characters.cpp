class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0; i<s.length(); i++){
            if(int(s[i]) >= 48 && int(s[i]) <= 57 ){
                s[i] = char(int(s[i-1]) + s[i] - '0');
            }
        }

        return s;
    }
};