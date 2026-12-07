class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int n=sandwiches.size();
        int m=students.size();
        queue<int> q;
        for(int i=0; i<m; i++){
            q.push(students[i]);
        }
        int i=0;
        int cnt=0;
        while(!q.empty() && i<n){
            if(q.front()==sandwiches[i]){
                q.pop();
                i++;
                cnt=0;
            }
            else{
                int p=q.front();
                q.pop();
                q.push(p);
                cnt++;
            }
            if(cnt==q.size()){
                break;
            }
        }

        
        return q.size();
    }
};