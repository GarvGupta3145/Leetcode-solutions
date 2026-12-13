class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i++){
            if(i%2==1){
                char pre=s[i-1];
                s[i]='a'+(pre-'a'+(s[i]-'0'))%26;
            }
        }
        return s;
    }
};