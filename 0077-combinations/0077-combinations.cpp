class Solution {
public:
    void com(vector<int>& sub , vector<vector<int>>& ans , int n, int k,int i){
      if(sub.size() == k || i > n){
         if(sub.size() == k) ans.push_back(sub);
         return;
      }
      
      sub.push_back(i);
      com(sub,ans,n,k,i+1);

      sub.pop_back();
      com(sub,ans,n,k,i+1);


    }
    vector<vector<int>> combine(int n, int k) {
        vector<int>sub;
        vector<vector<int>> ans;
        com(sub,ans,n,k,1);
        return ans;
    }
};