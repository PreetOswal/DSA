class Solution {
public:
    int trap(vector<int>& height) {
        int ans = 0;
        int second_highest = INT_MIN;
        int i = 0, j = height.size() - 1;
        while(i < j){
            if(height[i] < height[j]){
                if(height[i] > second_highest){
                    second_highest = height[i];
                }
                ans = ans + abs(second_highest - height[i]);
                i++;

            }else{
                if(height[j] > second_highest){
                    second_highest = height[j];
                }
                ans = ans + abs(second_highest - height[j]);
                j--;
            }

        }

        return ans;
    }
};