class Solution {
public:
    string getHint(string secret, string guess) {
        int n=secret.size();
        int m=guess.size();
        int bull=0;
        int cow=0;
        unordered_map<char, int> mp;
        
        for(int i=0; i<n; i++){
            if(secret[i]==guess[i]){
                bull++;
            }
            else{
                mp[secret[i]]++;
            }
        }
        for(int i=0; i<m; i++){
            if(secret[i]!=guess[i] && mp[guess[i]]>0){
                cow++;
                mp[guess[i]]--;
            }
        }
        return to_string(bull)+'A'+to_string(cow)+'B';
    }
};