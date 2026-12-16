class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char, int>mp;
        int n=s.size();
        vector<int>fill(26, 0);
        for(char ch: s){
            fill[ch-'a']++;
        }
        for(int i=0; i<n; i++){
            if(fill[s[i]-'a']==1){
                return i;
            }
        }
        return -1;
    }
};