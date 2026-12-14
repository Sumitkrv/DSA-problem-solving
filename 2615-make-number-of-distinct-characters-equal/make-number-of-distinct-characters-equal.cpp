class Solution {
public:
    bool isItPossible(string word1, string word2) {
        vector<int> freq1(26, 0);
        vector<int> freq2(26, 0);
        for(char ch: word1){
            freq1[ch-'a']++;
        }
        for(char ch: word2){
            freq2[ch-'a']++;
        }
        int cnt1=0, cnt2=0;
        for(int i=0; i<26; i++){
            if(freq1[i]>0) cnt1++;
            if(freq2[i]>0) cnt2++;
        }
        for(int i=0; i<26; i++){
            for(int j=0; j<26; j++){
                if(freq1[i]==0 || freq2[j]==0){
                    continue;
                }
                if(i==j){
                    if(cnt1==cnt2){
                        return true;
                    }
                    continue;
                }
                int newCnt1=cnt1;
                int newCnt2=cnt2;
                if(freq1[i]==1) newCnt1--;
                if(freq1[j]==0) newCnt1++;
                if(freq2[j]==1) newCnt2--;
                if(freq2[i]==0) newCnt2++;
                if(newCnt1==newCnt2) return true;
            }
        }
        return false;
    }
};