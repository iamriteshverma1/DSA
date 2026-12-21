class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string check = "";
        for(string x : words){
            check += x;
            if(check == s)
                return true;
        }
        return false;
    }
};