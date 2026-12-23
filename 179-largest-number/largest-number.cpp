class Solution {
public:
    string largestNumber(vector<int>& nums) {
        int n=nums.size();
        string ans="";
        sort(nums.begin(), nums.end(), [&](int a, int b){
            string s1=to_string(a);
            string s2=to_string(b);

            if(s1+s2>s2+s1){
                return true;
            }
            return false;

        });
        if(nums[0]==0) return "0";
        for(int i=0; i<n; i++){
            ans+=to_string(nums[i]);
        }
        return ans;
    }
};