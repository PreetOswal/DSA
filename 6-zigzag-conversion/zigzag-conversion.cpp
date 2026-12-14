class Solution {
public:
    string convert(string s, int numRows) {
        string ans;

        int gap = numRows + (numRows - 2);
        int remainingGap = 0;
        if(numRows == 1 || s.length() == 1) return s;
        for(int i =0; i<numRows; i++){
            int j = i;
            if(j < s.length()){
                ans.push_back(s[j]);
            }
            while(j<s.length()){
                j += gap;
                if(j >= s.length()) break;
                if(gap != 0){
                    ans.push_back(s[j]);
                }

                j += remainingGap;
                if(j >= s.length()) break;
                if(remainingGap != 0){
                    ans.push_back(s[j]);
                }

            
            }
            gap -= 2;
            remainingGap += 2;
        }

        return ans;
    }
};