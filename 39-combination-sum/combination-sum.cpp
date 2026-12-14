class Solution {
public:

    void forallcombination(vector<int>& arr, int indx, int tar,
                           vector<vector<int>>& ans, vector<int>& comb) {

        if(tar == 0) {
            ans.push_back(comb);
            return;
        }

        if(indx == arr.size() || tar < 0) {
            return;
        }

        comb.push_back(arr[indx]);

        forallcombination(arr, indx, tar - arr[indx], ans, comb);

        comb.pop_back();

        forallcombination(arr, indx + 1, tar, ans, comb);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> comb;

        forallcombination(candidates, 0, target, ans, comb);

        return ans;
    }
};