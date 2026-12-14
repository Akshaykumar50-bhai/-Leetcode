class Solution {
public:
void fun(vector<int>& nums , vector<int>& sum , vector<vector<int>>& ans,int t ,int i){
        int total = accumulate(sum.begin(),sum.end(),0);
        if(i == nums.size() || total >= t ){
            if(total == t) ans.push_back(sum);
            return; 
        }
         
         
        sum.push_back(nums[i]);
        fun(nums,sum,ans,t,i+1);
        int idx = i+1;
        while(idx < nums.size() && nums[idx] == nums[idx-1]) idx++;
        sum.pop_back();
        fun(nums,sum,ans,t,idx);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int>sum;
        vector<vector<int>>ans;
        sort(candidates.begin(),candidates.end());
        fun(candidates,sum,ans,target,0);
        return ans;
    }
};