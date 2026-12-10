class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pre(n,0);
        pre[0]=nums[0];
        int mn=INT_MAX;
        int mind=-1;
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+nums[i];
        }
        if(n==1)return 0;
        int total=pre[n-1];
        for(int i=0;i<n;i++){
            int left=pre[i];
            int right=total-pre[i];
            int lavg=left/(i+1);
            int ravg;
            if(i!=n-1)ravg=right/(n-i-1);
            else ravg=0;
            if(abs(lavg-ravg)<mn){
                mn=abs(lavg-ravg);
                mind=i;
            }    
        }
        return mind;
    }
};