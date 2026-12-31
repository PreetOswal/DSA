class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>m;
        for(int i = 0; i<edges.size(); i++){
            m[edges[i][0]]++;
            m[edges[i][1]]++;
        }

        int center = 0;
        int ans;
        for(auto i : m){
            if(center < i.second){
                center = i.second;
                ans = i.first;
            }
        }

        return ans;
    }
};