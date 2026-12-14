class Solution {
public:
    void fun(vector<int>& nums , vector<int>& sum , vector<vector<int>>& ans,int t ,int i){
        int total = accumulate(sum.begin(),sum.end(),0);
        if(i == nums.size() || total >= t){
            if(total == t) ans.push_back(sum);
            return;
        }

        sum.push_back(nums[i]);
        fun(nums,sum,ans,t,i);

        sum.pop_back();
        fun(nums,sum,ans,t,i+1);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>sum;
        vector<vector<int>>ans;
        fun(candidates,sum,ans,target,0);
        return ans;
        
    }
};