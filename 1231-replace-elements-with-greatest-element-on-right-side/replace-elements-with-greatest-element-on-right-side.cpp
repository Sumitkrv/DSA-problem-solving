class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n=arr.size();
        int maxi1=arr[n-1];
        int maxi=0;
        for(int i=n-2; i>=0; i--){
            
            if(arr[i]>maxi1){
                maxi=arr[i];
            }
            arr[i]=maxi1;
            maxi1=max(maxi, maxi1);
        }
        arr[n-1]=-1;
        return arr;
    }
};