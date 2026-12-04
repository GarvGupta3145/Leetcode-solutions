class Solution {
public:
    int firstMatchingIndex(string s) {
        for(int i=0;i<s.size();i++){
            if(s[i]==s[(int)s.size()-i-1])return i;
        }
        return -1;
    }
};