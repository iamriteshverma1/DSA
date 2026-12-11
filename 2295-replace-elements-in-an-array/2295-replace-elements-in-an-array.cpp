/*
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        for(auto &ops : operations){
            for(int i = 0; i < nums.size(); i++){
                if(nums[i] == ops[0]){
                    nums[i] = ops[1];
                    break;
                }
            }
        }
        return nums;
    }
};

*/


class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int, int> mp;
        
        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]] = i;
        }
        
        for(auto &op : operations){
            int val1 = op[0];
            int val2 = op[1];
            int idx = mp[val1];
            nums[idx] = val2;
            
            mp.erase(val1);
            mp[val2] = idx;
        }
        
        return nums;
    }
};