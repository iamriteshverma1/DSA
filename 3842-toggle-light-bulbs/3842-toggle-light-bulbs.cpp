class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> save;

        for(int x : bulbs) {
            save[x]++;
            save[x] = save[x]%2;
        }
        vector<int> ans;
        for(auto x : save) {
            if(x.second == 1)
                ans.push_back(x.first);
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};