class Solution {
public:
    int findCount(int i,vector<int>& nums,int& target ,int sum,int& n)
    {
        if(i==n)
        {
            if(sum==target)
             return 1;
            return 0;
        }
        return findCount(i+1,nums,target,sum+nums[i],n) + findCount(i+1,nums,target,sum-nums[i],n);
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        return findCount(0,nums,target,0,n);
    }
};