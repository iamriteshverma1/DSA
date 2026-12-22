class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans;
        sort(nums.begin(), nums.end());
        int last = nums[n - 1];
        ans.push_back(last);
        k--;
        for(int i = n - 1; i >= 0; i--) {
            if(k == 0)
                break;
            if(last == nums[i])
                continue;
            else {
                last = nums[i];
                ans.push_back(last);
                k--;
            }
        }
        return ans;
        
    }
};