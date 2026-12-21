class Solution {
public:
    long long buildNumber(string &s, int i, long long num, int sign){
        //base case
        if(i>=s.size() || (!isdigit(s[i]))) return sign*num;

        int digit=s[i]-'0';
        //overflow handling
        if(num>(INT_MAX-digit)/10){
            return (sign==1)?INT_MAX: INT_MIN;
        }
        num=num*10 +digit;
        return buildNumber(s, i+1, num, sign);
        
    }
    int myAtoi(string s) {
        int n=s.size();
        int i=0;
        while(i<n && s[i]==' ') i++;
        int sign=1;
        //check sign
        if(i<n && (s[i]=='+' || s[i]=='-')){
            if(s[i]=='-') sign=-1;
            i++;
        }
        return (int)buildNumber(s, i, 0, sign);
    }
};