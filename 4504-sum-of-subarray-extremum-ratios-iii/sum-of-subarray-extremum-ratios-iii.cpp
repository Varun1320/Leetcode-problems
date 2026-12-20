class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long sum=0;
        int n=nums.size();
         long long count =0;
        for(int i=0;i<n;i++)
        {
            count++;
            if(i==n-1 || nums[i]!=nums[i+1])
            {
                sum+= (long long)((count*(count+1))/2);
                count=0;
            }
        }
        return sum;
    }
};

