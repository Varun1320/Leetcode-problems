class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k=s.size();
        int i=0;
        string r="";
        while(i<words.size() && r.size()<k)
        {
            r+=words[i];
            i++;
        }
        return (s.compare(r)==0);
    }
};