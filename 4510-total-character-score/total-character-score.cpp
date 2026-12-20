class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int lim[26]={0};
        for(int i=0;i<chars.size();i++)
        {
            lim[chars[i]-'a']=limits[i];
        }
        int ans=0;
        for(char ch : word)
        {
            if(lim[ch-'a']>0)
            {
                ans++;
                lim[ch-'a']--;
            }
        }
        return ans;
    }
};