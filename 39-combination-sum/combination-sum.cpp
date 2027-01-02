class Solution {
public:
vector<vector<int>>ans;
vector<int>path;   
    void rec(int i,vector<int>& candidates,int target)
    {
        if(target==0)
         {
            ans.push_back(path);
            return;
         }
         if(i==candidates.size() || target<0)
          return;
        if(candidates[i]<=target)
        {
            path.push_back(candidates[i]);
            rec(i,candidates,target-candidates[i]);
            path.pop_back();
        }
        rec(i+1,candidates,target);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        rec(0,candidates,target);
        return ans;
    }
};