
class Solution {
public:

    void solve(vector<int>& nums, vector<int>& ans,
               vector<vector<int>>& result,
               vector<bool>& used) {

        
        if(ans.size() == nums.size()) {
            result.push_back(ans);
            return;
        }

        for(int i = 0; i < nums.size(); i++) {

            
            if(used[i]) {
                continue;
            }

            
            if(i > 0 && nums[i] == nums[i-1] && !used[i-1]) {
                continue;
            }

           
            ans.push_back(nums[i]);
            used[i] = true;

           
            solve(nums, ans, result, used);

           
            ans.pop_back();
            used[i] = false;
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<vector<int>> result;
        vector<int> ans;
        vector<bool> used(nums.size(), false);

        solve(nums, ans, result, used);

        return result;
    }
};