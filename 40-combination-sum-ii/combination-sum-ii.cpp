class Solution {
public:
 void findCombination(vector<int>& candidates, int index,int target, vector<int>& ans ,vector<vector<int>>& comb) {
    if(target==0){
        comb.push_back(ans);
        return;
    }
    for(int i = index; i < candidates.size();i++){
        if(i>index && candidates[i]==candidates[i-1]){
            continue;
        }
        if(candidates[i]>target){
            break;
        }
        ans.push_back(candidates[i]);
        findCombination(candidates,i+1,target-candidates[i],ans,comb);
        ans.pop_back();
    }
                         
                         }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> ans;
        vector<vector<int>> comb;
        sort(candidates.begin(),candidates.end());
        findCombination(candidates,0,target,ans,comb);
        return comb;
        
    }
};