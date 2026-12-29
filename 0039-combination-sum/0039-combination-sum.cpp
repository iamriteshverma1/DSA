class Solution {
public:
    void func( vector<int>& candidates, int index, int target, vector<int>& ds, vector<vector<int>>& ans) {
        if(index == candidates.size()) {
            if(target == 0) {
                ans.push_back(ds);
            }   
            return;
        }
        if(candidates[index] <= target) {
            target -= candidates[index];
            ds.push_back(candidates[index]);
            func(candidates, index, target, ds,ans);
            ds.pop_back();
            target += candidates[index];
        }

        func(candidates, index + 1, target, ds, ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> ds;
        func(candidates, 0, target, ds, ans);
        return ans;
    }
};