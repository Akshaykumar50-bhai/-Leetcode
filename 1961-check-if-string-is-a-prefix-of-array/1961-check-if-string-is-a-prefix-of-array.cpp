class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
         int i =0;
         for(string str : words){
            for(char ch : str){
                if(s[i] == ch) i++;
                else return false;
            }
            if(i >= s.length()) return true;
         }
         return false;
    }
};