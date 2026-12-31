class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        //unordered_map<int, int> mp;
        int ans=0;
        for(int i=0; i<2; i++){
            int nu1=edges[0][0];
            int nu2=edges[0][1];
            if(edges[i][0]==nu1){
                ans=edges[i][0];
            }
            else if(edges[i][0]==nu2){
                ans=edges[i][0];
            }
            else if(edges[i][1]==nu1){
                ans=edges[i][1];
            }
            else{
                ans=edges[i][1];
            }
        }
        return ans;
    }
};