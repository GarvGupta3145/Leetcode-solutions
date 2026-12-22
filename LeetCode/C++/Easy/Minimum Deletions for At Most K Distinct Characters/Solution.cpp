class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int> mpp;
        int n = s.size();
        for(int i = 0; i < n; i++) {
            mpp[s[i]]++;
        }
        int del = 0;
        for(int i = 1; i <= n; i++) {
            if(mpp.size() <= k) return del;
            for(auto it = mpp.begin(); it != mpp.end();) {
                if(it->second == i) {
                    del += it->second;
                    it = mpp.erase(it);
                    if(mpp.size() <= k) return del;
                }
                else {
                    it++;
                }
            }
        }
        return del;
    }
};