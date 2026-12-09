class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n1=s.length(),n2=sub.length();
        unordered_map<char,unordered_set<char>> mpp;
        for(auto it: mappings){
            mpp[it[0]].insert(it[1]);
        }
        
        for(int i=0;i<=n1-n2;i++){
            
            for(int j=0;j<n2;j++){
                bool flag=false;
                if(s[i+j]==sub[j]) flag=true;
                if(mpp.find(sub[j]) != mpp.end()){
                    if(mpp[sub[j]].count(s[i+j])) flag=true;
                }
                if(flag==false) break;
                if(j==n2-1) return true;
            }
        }
        return false;
    }
};