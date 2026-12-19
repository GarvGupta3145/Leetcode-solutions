class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        int m=s.size();
        int k=0;
        for(int i=0;i<n;i++){
            int t=words[i].size();
            string str=s.substr(k,t);
            if(str==words[i])k+=t;
            else return false;
            if(k==m)return true;
        }
        return false;
    }
};