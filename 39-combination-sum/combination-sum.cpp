class Solution {
public:
    void combinationSum(vector<int>& candidates, int n, int idx, int sum, vector<int>&dairy, vector<vector<int>>&res ,int target)
    {
        if(idx == n)
        {
            if(sum == target)
            res.push_back(dairy);
            return;
        }
        //choice 1
        combinationSum(candidates, n, idx+1, sum, dairy, res, target);
        //choice 2
        if(candidates[idx] + sum <= target)
        {
            dairy.push_back(candidates[idx]);
            sum = sum + candidates[idx];
             combinationSum(candidates, n, idx, sum, dairy, res, target);
             
                dairy.pop_back();
                sum = sum - candidates[idx];
             
        }
        return;
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n = candidates.size();
        int sum = 0;
        vector<int>dairy;
        vector<vector<int>>res;
        int idx =0;
       combinationSum(candidates, n, idx, sum, dairy, res, target);
        return res;

    }
 
};