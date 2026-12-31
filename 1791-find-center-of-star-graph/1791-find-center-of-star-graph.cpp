class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int ans;
        if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]){
            ans = edges[0][0];
        }
        else{
            ans = edges[0][1];
        }
        return ans;
    }
};