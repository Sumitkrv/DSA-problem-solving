class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        int i=0, j=n-1;
        if(s.size()==1) return true;
        while(i<j){
            if(!isalnum(s[i])){
                i++;
            }
            else if(!isalnum(s[j])){
                j--;
            }
            else if(tolower(s[i])==tolower(s[j])){
                i++, j--;
            }
            else{
                return false;
            }
        }
        return true;
    }
};