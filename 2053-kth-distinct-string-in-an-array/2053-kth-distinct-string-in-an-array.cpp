class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        if(n == 1 && k == 1)
            return arr[0];
        
        int cnt = 0;

        for(int i = 0; i < n; i++){
            bool flag = true;
            for(int j = 0; j < n; j++) {
                if(i == j)
                    continue;
                if(arr[i] == arr[j]) {
                    flag = false;
                    break;
                }
            }

            if(flag) {
                cnt++;
            }
            if(cnt == k)
                return arr[i];
        }
        return "";
    }
};