class Solution {
public:
    vector<int>nums,path;
    vector<vector<int>>ans;
    void rec(int i,int& k,int n)
    {
        cout<<"index - > "<<i<<"value : "<<nums[i]<<endl;
        if(path.size()==k)
        {
            if(n==0){
            ans.push_back(path);
            return ;
            }
        }
        if(n<0||i==9)
         return ;
        if(nums[i]<=n)
        {
            path.push_back(nums[i]);
            rec(i+1,k,n-nums[i]);
            path.pop_back();
        }
        rec(i+1,k,n);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        for(int i=1;i<=9;i++)
         nums.push_back(i);
        rec(0,k,n);
        return ans;
    }
};