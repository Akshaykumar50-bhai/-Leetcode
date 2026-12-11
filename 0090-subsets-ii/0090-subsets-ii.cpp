class Solution {
public:
    void sub(vector<int>&nums , vector<int>&ans , vector<vector<int>>&res , int i){
      if( i == nums.size()){
         res.push_back(ans);
         return;}


     ans.push_back(nums[i]);
     sub(nums , ans , res , i+1);
     ans.pop_back();

      int idx = i+1;
      while(idx < nums.size() && nums[idx] == nums[idx-1]) idx++;
    
     sub(nums , ans , res , idx);


    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       vector<int>ans;
        vector<vector<int>>res;
        int i = 0;
        sub(nums , ans , res , 0);
        return res;
       
    }
};