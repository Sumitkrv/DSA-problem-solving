class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n=citations.size();
        int maxi=INT_MIN;
        for(int i=0; i<n; i++){
            maxi=max(maxi, citations[i]);
        }
        
        int ans=0;
        int i=1;
        while(i<=min(maxi, n)){
            int cnt=0;
            for(int j=0; j<n; j++){
                if(citations[j]>=i){
                    cnt++;
                }
            }
            if(cnt>=i){
                ans=i;
            }
            i++;
        }
        return ans;
    }
};