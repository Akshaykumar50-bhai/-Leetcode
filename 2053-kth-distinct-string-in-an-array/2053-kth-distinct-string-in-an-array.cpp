class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(string str : arr){
            mp[str]++;
        }
        int dic = 0;
        for(string str : arr){
            if(mp[str] == 1) dic++;
            if(dic == k ) return str;
        }
        return "";
    }
};