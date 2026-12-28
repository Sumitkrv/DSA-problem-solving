
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> visible(n + 1, 0);

        // Step 1: Difference Array
        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                visible[l]++;
                visible[r + 1]--;
            }
        }

        // Step 2: Prefix Sum
        for(int i = 1; i < n; i++){
            visible[i] += visible[i - 1];
        }

        // Step 3: Greedy
        int ans = 0;

        for(int i = 0; i < n;){
            if(visible[i] == 0){
                ans++;
                i += 3;
            }
            else{
                i++;
            }
        }

        return ans;
    }
};
