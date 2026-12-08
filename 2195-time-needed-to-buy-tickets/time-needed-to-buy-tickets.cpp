class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int n=tickets.size();
        queue<int> q;
        for(int i=0; i<n; i++){
            q.push(i);
        }
        int time=0;
        while(!q.empty()){
            int ind=q.front();
            q.pop();
            tickets[ind]--;
            time++;

            if(tickets[k]==0){
                return time;
            }
            if(tickets[ind]>0){
                q.push(ind);
            }
        }
        return time;
    }
};