class Solution {
public:
    string capitalizeTitle(string title) {
        int count = 0;
        int i = 0;
        while(i < title.length()){
            int idxNo = i;
            while(i < title.length() && title[i] != ' '){
                title[i] = tolower(title[i]);
                count++;
                i++;
            }
            if(count > 2){
                title[idxNo] = toupper(title[idxNo]);
            }
            count = 0;
            i++;
        }

        return title;
    }
};