class Solution {
public:
    int numDifferentIntegers(string word) {
        int n=word.size();
        string num="";
        unordered_set<string> st;
        for(int i=0; i<n; i++){
            if(word[i]>='0' && word[i]<='9'){
                num+=word[i];
            }
            else{
                if(!num.empty()){
                    int j=0;
                    while(j<num.size()-1 && num[j]=='0'){
                        j++;
                    }
                    st.insert(num.substr(j));
                    num="";
                }
            }      
        }
        if(!num.empty()){
            int j=0;
            while(j<num.size()-1 && num[j]=='0'){
                j++;
            }
            st.insert(num.substr(j));
        }
        return st.size();
    }
};