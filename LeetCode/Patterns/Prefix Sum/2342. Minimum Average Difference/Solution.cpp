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
         long long total=pre[n-1];

        for(int i=0;i<n;i++){
            long long left=pre[i];
            long long right=total-pre[i];

            long long lavg=left/(i+1);
            long long ravg=0;

            if(i!=n-1)
                ravg=right/(n-i-1);

            if(abs(lavg-ravg)<mn){
                mn=abs(lavg-ravg);
                mind=i;
            }
        }

        return mind;
    }
};