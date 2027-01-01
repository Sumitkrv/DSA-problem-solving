// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int ans=INT_MAX;
        int low=1, high=n;
        while(low<=high){
            int mid=low+(high-low)/2;;
            if(isBadVersion(mid)==false){
                low=mid+1;
            }
            else if(isBadVersion(mid)==true){
                ans=mid;
                high=mid-1;
            }
        }
        
        return ans;
    }
};