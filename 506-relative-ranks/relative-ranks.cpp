class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n=score.size();
        vector<int> temp=score;
        vector<string> str;
        unordered_map<int, string> mp;
        sort(temp.begin(), temp.end(), [&](int a, int b){
            return a>b;
        });
        for(int i=0; i<n; i++){
            if(i==0){
                mp[temp[i]]="Gold Medal";
            }
            else if(i==1){
                mp[temp[i]]= "Silver Medal";
            }
            else if(i==2){
                mp[temp[i]]="Bronze Medal";

            }
            else{
                mp[temp[i]]=to_string(i+1);
            }
        }
        for(int i=0; i<n; i++){
            str.push_back(mp[score[i]]);
        }
        return str;
    }
};