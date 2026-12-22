class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int n=nums.size();
        int maxi=INT_MIN;
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n;j++){
                if(nums[i]<nums[j]){
                    int diff=nums[j]-nums[i];
                    maxi=max(diff, maxi);
                }
                
            }
        }
        if(maxi==INT_MIN) return -1;
        return maxi;
    }
};