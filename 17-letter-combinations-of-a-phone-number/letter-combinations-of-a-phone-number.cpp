class Solution {
public:
    void f(int ind, string &digits, string &temp,
           vector<string> &ans, vector<string> &mp) {

        // Base case
        if(ind == digits.size()){
            ans.push_back(temp);
            return;
        }

        int digit = digits[ind] - '0';
        string letters = mp[digit];

        for(int i = 0; i < letters.size(); i++){

            // Choose
            temp.push_back(letters[i]);

            // Explore
            f(ind + 1, digits, temp, ans, mp);

            // Backtrack
            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        vector<string> ans;

        if(digits.empty()) return ans;

        vector<string> mp = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        string temp = "";

        f(0, digits, temp, ans, mp);

        return ans;
    }
};