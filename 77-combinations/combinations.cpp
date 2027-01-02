class Solution {
public:
vector<vector<int>> res;
vector<int>path;
    void rec(int index,int& k,int& n)
    {
        if(path.size()==k)
        {
            res.push_back(path);
            return ;
        }
        for(int i=index;i<=n;i++)
        {
            path.push_back(i);
            rec(i+1,k,n);
            path.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        rec(1,k,n);
        return res;
    }
};