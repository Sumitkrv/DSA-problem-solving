class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n=arr.size();
        int maxi=arr[n-1];
        //int maxi=0;
        for(int i=n-2; i>=0; i--){
            int temp=arr[i];
            arr[i]=maxi;
            maxi=max(temp, maxi);
        }
        arr[n-1]=-1;
        return arr;
    }
};